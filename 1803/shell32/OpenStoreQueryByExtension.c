/*
 * XREFs of OpenStoreQueryByExtension @ 0x1803162B0
 * Callers:
 *     ?InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801E9360 (-InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803151D0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18018DEEC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

__int64 __fastcall OpenStoreQueryByExtension(IUnknown *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  unsigned __int16 *v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax
  unsigned int v9; // edi
  unsigned int v10; // ebx
  int v12; // eax
  unsigned int v13; // edi
  signed int Error; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-128h] BYREF
  unsigned __int16 v16[72]; // [rsp+B0h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  _Fire_CommandHandlerInvokeTelemetry(0x3064u, 0, a3, 2, a2, a1, 1);
  v5 = 65LL;
  v6 = v16;
  do
  {
    if ( v5 == -2147483581 )
      break;
    v7 = *(unsigned __int16 *)((char *)v6 + (char *)L"ms-windows-store:Assoc?fileext=" - (char *)v16);
    if ( !v7 )
      break;
    *v6++ = v7;
    --v5;
  }
  while ( v5 );
  v8 = v6 - 1;
  v9 = -2147024774;
  if ( v5 )
    v8 = v6;
  v10 = 0;
  if ( v5 )
    v9 = 0;
  *v8 = 0;
  if ( v5 )
  {
    if ( a3 == -2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6F,
        (__int64)"shell\\shell32\\openwithmenu.cpp",
        (const char *)0x80004005LL);
      return 2147500037LL;
    }
    else
    {
      v12 = StringCchCatW(v16, 65LL, (char *)(a3 + 2));
      v13 = v12;
      if ( v12 >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.nShow = 1;
        pExecInfo.lpFile = v16;
        pExecInfo.fMask = 0x8000000;
        pExecInfo.hInstApp = (HINSTANCE)a1;
        if ( !ShellExecuteExW(&pExecInfo) )
        {
          Error = ResultFromKnownLastError();
          v10 = Error;
          if ( Error < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x79,
              (__int64)"shell\\shell32\\openwithmenu.cpp",
              (const char *)(unsigned int)Error);
        }
        return v10;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x70,
          (__int64)"shell\\shell32\\openwithmenu.cpp",
          (const char *)(unsigned int)v12);
        return v13;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\shell32\\openwithmenu.cpp",
      (const char *)v9);
    return v9;
  }
}
