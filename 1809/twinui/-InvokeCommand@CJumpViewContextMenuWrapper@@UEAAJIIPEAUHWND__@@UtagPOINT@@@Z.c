/*
 * XREFs of ?InvokeCommand@CJumpViewContextMenuWrapper@@UEAAJIIPEAUHWND__@@UtagPOINT@@@Z @ 0x180287140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::InvokeCommand(
        CJumpViewContextMenuWrapper *this,
        unsigned __int16 a2,
        int a3,
        HWND a4,
        struct tagPOINT a5)
{
  HRESULT v9; // eax
  int v10; // edi
  HRESULT v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  HRESULT v15; // eax
  IUnknown *v16; // rcx
  HRESULT v17; // eax
  int v18; // eax
  IUnknown *ppunk; // [rsp+28h] [rbp-41h] BYREF
  LONG pcRef; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v22[2]; // [rsp+38h] [rbp-31h] BYREF
  HWND v23; // [rsp+40h] [rbp-29h]
  __int64 v24; // [rsp+48h] [rbp-21h]
  __int64 v25; // [rsp+50h] [rbp-19h]
  __int64 v26; // [rsp+58h] [rbp-11h]
  int v27; // [rsp+60h] [rbp-9h]
  int v28; // [rsp+64h] [rbp-5h]
  __int128 v29; // [rsp+68h] [rbp-1h]
  __int128 v30; // [rsp+78h] [rbp+Fh]
  __int128 v31; // [rsp+88h] [rbp+1Fh]
  struct tagPOINT v32; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]

  v9 = OleInitialize(0LL);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)v9);
  pcRef = 0;
  ppunk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
  v11 = SHCreateThreadRef(&pcRef, &ppunk);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 36LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)v13);
    goto LABEL_17;
  }
  v15 = SHSetThreadRef(ppunk);
  v12 = v15;
  if ( v15 < 0 )
  {
    v13 = (unsigned int)v15;
    v14 = 37LL;
    goto LABEL_9;
  }
  if ( (a3 & 0x4000) != 0 )
  {
    v12 = -2147024809;
    v14 = 40LL;
    v13 = 2147942487LL;
    goto LABEL_9;
  }
  v16 = (IUnknown *)*((_QWORD *)this + 3);
  v25 = 0LL;
  v26 = 0LL;
  v28 = 0;
  v24 = a2;
  v32 = a5;
  v22[0] = 104;
  v22[1] = a3;
  v23 = a4;
  v27 = 10;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v17 = CoAllowSetForegroundWindow(v16, 0LL);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)v17);
  v18 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3), v22);
  v12 = v18;
  if ( v18 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)v18);
  if ( v10 >= 0 )
    OleUninitialize();
  SHSetThreadRef(0LL);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
  return v12;
}
