/*
 * XREFs of ?_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18023AC6C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800B07E0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeClickNote(__int64 a1, int a2)
{
  HRESULT v4; // ebx
  __int64 (__fastcall **v5)(_QWORD); // rax
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  (*(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)a1 + 32LL))(
    a1,
    &GUID_00000000_0000_0000_c000_000000000046,
    &punk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         punk,
         &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
         &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
         &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( v4 >= 0 )
  {
    v5 = *(__int64 (__fastcall ***)(_QWORD))ppvOut;
    if ( a2 == 35 )
    {
      v6 = ((__int64 (__fastcall **)(void *))v5)[5](ppvOut);
      v7 = retaddr;
      if ( v6 < 0 )
      {
        v8 = 1110LL;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          v7,
          (void *)v8,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v6);
      }
    }
    else if ( a2 == 36 )
    {
      v6 = ((__int64 (__fastcall **)(void *))v5)[3](ppvOut);
      v7 = retaddr;
      if ( v6 < 0 )
      {
        v8 = 1114LL;
        goto LABEL_11;
      }
    }
    else
    {
      v6 = ((__int64 (__fastcall **)(void *))v5)[6](ppvOut);
      v7 = retaddr;
      if ( v6 < 0 )
      {
        v8 = 1119LL;
        goto LABEL_11;
      }
    }
    v4 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x452,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v4);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
