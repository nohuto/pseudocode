/*
 * XREFs of ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x180415354
 * Callers:
 *     ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1804151AC (-_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180415B10 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 *     ?_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z @ 0x180415F70 (-_SendAppCommand@CTransportControlsManager@@AEAAJW4MediaPlaybackCommands@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsManager::_GetCurrentSessionDataSource(
        CTransportControlsManager *this,
        struct IMediaPlaybackDataSource **a2,
        bool *a3)
{
  __int64 v5; // rcx
  int v7; // edi
  __int64 v8; // rbx
  HRESULT v9; // eax
  void *v10; // rbx
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v5 = *((_QWORD *)this + 20);
  if ( !v5
    || (v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, struct IMediaPlaybackDataSource **))(*(_QWORD *)v5 + 24LL))(
               v5,
               &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
               a2),
        *a3 = v7 >= 0,
        v7 < 0) )
  {
    ppv = 0LL;
    v8 = *((_QWORD *)this + 3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( v8 )
    {
      v10 = (void *)*((_QWORD *)this + 3);
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*((_QWORD *)this + 3));
        v10 = (void *)*((_QWORD *)this + 3);
      }
      ppv = v10;
      v7 = 0;
    }
    else
    {
      v9 = CoCreateInstance(
             &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
             0LL,
             4u,
             &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
             &ppv);
      v10 = ppv;
      v7 = v9;
    }
    if ( v7 >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v7 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v13);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, struct IMediaPlaybackDataSource **))(*(_QWORD *)v13 + 88LL))(v13, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v7;
}
