/*
 * XREFs of OpenStoreQueryByExtension @ 0x1803B126C
 * Callers:
 *     ?InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18025EC90 (-InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803B02A0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180049DB0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800CF964 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall OpenStoreQueryByExtension(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  unsigned __int16 *v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  signed int Error; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v16[72]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  _Fire_CommandHandlerInvokeTelemetry(12388, 0, a3, 2, a2, a1, 1);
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
  if ( v5 )
    v8 = v6;
  *v8 = 0;
  v9 = v5 == 0 ? 0x8007007A : 0;
  if ( !v5 )
  {
    v10 = v9;
    v11 = 107LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\openwithmenu.cpp",
      (const char *)v10);
    return v9;
  }
  if ( a3 == -2 )
  {
    v9 = -2147467259;
    v11 = (unsigned int)(a3 + 113);
    v10 = 2147500037LL;
    goto LABEL_17;
  }
  v12 = StringCchCatW(v16, 65LL, (char *)(a3 + 2));
  v9 = v12;
  if ( v12 < 0 )
  {
    v10 = (unsigned int)v12;
    v11 = 112LL;
    goto LABEL_17;
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.nShow = 1;
  pExecInfo.lpFile = v16;
  pExecInfo.fMask = 0x8000000;
  pExecInfo.hInstApp = (HINSTANCE)a1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v9 = Error;
    if ( Error < 0 )
    {
      v10 = (unsigned int)Error;
      v11 = 121LL;
      goto LABEL_17;
    }
  }
  return v9;
}
