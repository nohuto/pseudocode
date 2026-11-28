/*
 * XREFs of ?_InvokeEDPBadge@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18023AED8
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x1800B07E0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeEDPBadge(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // ebx
  unsigned __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  IUnknown *punk; // [rsp+48h] [rbp+18h] BYREF
  void *ppvOut; // [rsp+50h] [rbp+20h] BYREF

  ppvOut = 0LL;
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  (*(void (__fastcall **)(CImmersiveHotkeyNotification *, GUID *, IUnknown **))(*(_QWORD *)this + 32LL))(
    this,
    &GUID_00000000_0000_0000_c000_000000000046,
    &punk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         punk,
         &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
         &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
         &ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( v2 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = (unsigned int)v5;
    v4 = 1099LL;
  }
  else
  {
    v3 = (unsigned int)v2;
    v4 = 1098LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
    (const char *)v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v2;
}
