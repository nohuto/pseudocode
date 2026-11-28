/*
 * XREFs of ?_InvokeClickNote@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18025F45C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800A2200 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeClickNote(__int64 a1, int a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rdx
  __int64 (__fastcall **v6)(_QWORD, _QWORD); // rax
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *ppvOut; // [rsp+50h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+30h] BYREF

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
    v6 = *(__int64 (__fastcall ***)(_QWORD, _QWORD))ppvOut;
    if ( a2 == 35 )
    {
      v7 = ((__int64 (__fastcall **)(void *, __int64))v6)[5](ppvOut, v5);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 1115LL;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          v8,
          (void *)v9,
          (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    else if ( a2 == 36 )
    {
      v7 = ((__int64 (__fastcall **)(void *, __int64))v6)[3](ppvOut, v5);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 1119LL;
        goto LABEL_11;
      }
    }
    else
    {
      v7 = ((__int64 (__fastcall **)(void *, __int64))v6)[6](ppvOut, v5);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 1124LL;
        goto LABEL_11;
      }
    }
    v4 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x457,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)(unsigned int)v4);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
