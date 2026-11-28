/*
 * XREFs of ?HandleHolographicHotkey@BroadcastDVRComponent@@AEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180164380
 * Callers:
 *     ?OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z @ 0x1800ACF90 (-OnMessage@BroadcastDVRComponent@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z @ 0x1801642AC (-GetUserDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAW4UserDisplayContext@1234@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BroadcastDVRComponent::HandleHolographicHotkey(
        __int64 a1,
        enum Windows::Internal::Shell::Holographic::UserDisplayContext *a2)
{
  int UserDisplayContext; // eax
  bool v5; // bl
  int v6; // eax
  IUnknown *punk; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v10; // [rsp+58h] [rbp+18h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  int v12; // [rsp+68h] [rbp+28h]

  v10 = (int)a2;
  ppvOut[1] = (void *)-2LL;
  v12 = 0;
  LOBYTE(v10) = 0;
  v11 = 0;
  UserDisplayContext = Windows::Internal::Shell::Holographic::GetUserDisplayContext(
                         (Windows::Internal::Shell::Holographic *)&v11,
                         a2);
  if ( UserDisplayContext >= 0 )
  {
    if ( v11 == 1 )
    {
      ppvOut[0] = 0LL;
      punk = 0LL;
      v12 = 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      (*(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)(a1 + 16) + 32LL))(
        a1 + 16,
        &GUID_00000000_0000_0000_c000_000000000046,
        &punk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
      v5 = IUnknown_QueryService(
             punk,
             &GUID_40e2a5e3_4191_4768_937b_90416fbe69bd,
             &GUID_40e2a5e3_4191_4768_937b_90416fbe69bd,
             ppvOut) >= 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      if ( v5 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut[0] + 48LL))(ppvOut[0], 2LL, &v10);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x11E2,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
    }
    return (_BYTE)v10 != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11D3,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)UserDisplayContext);
    return 0;
  }
}
