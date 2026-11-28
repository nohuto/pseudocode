/*
 * XREFs of ?_InvokeTabletMode@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180241D58
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800B07E0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeTabletMode(__int64 a1, int a2)
{
  void *v4; // rcx
  HRESULT v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  _BOOL8 v9; // rdx
  int v10; // edi
  void *v11; // rcx
  IUnknown *punk[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  BOOL v15; // [rsp+50h] [rbp+20h] BYREF
  int v16; // [rsp+60h] [rbp+30h]
  void *ppvOut; // [rsp+68h] [rbp+38h] BYREF

  punk[1] = (IUnknown *)-2LL;
  v16 = 0;
  ppvOut = 0LL;
  punk[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
  (*(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)a1 + 32LL))(
    a1,
    &GUID_00000000_0000_0000_c000_000000000046,
    punk);
  v16 = 0;
  v4 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = IUnknown_QueryService(
         punk[0],
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
  if ( v5 < 0 )
  {
    v6 = (unsigned int)v5;
    v7 = 1013LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v6);
    goto LABEL_16;
  }
  v8 = (*(__int64 (__fastcall **)(void *, BOOL *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v15);
  v5 = v8;
  if ( v8 < 0 )
  {
    v7 = 1016LL;
LABEL_13:
    v6 = (unsigned int)v8;
    goto LABEL_14;
  }
  v9 = !v15;
  v15 = !v15;
  v10 = a2 - 47;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _BOOL8, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, v9, 3LL);
      v5 = v8;
      if ( v8 < 0 )
      {
        v7 = 1026LL;
        goto LABEL_13;
      }
    }
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut);
    v5 = v8;
    if ( v8 < 0 )
    {
      v7 = 1022LL;
      goto LABEL_13;
    }
  }
  v5 = 0;
LABEL_16:
  v11 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v5;
}
