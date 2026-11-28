/*
 * XREFs of ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x180379CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x18015E36C (WPP_SF_S.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037C164 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18037CBCC (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037CE18 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x18037CEE8 (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18037CFB0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_dSd @ 0x18037D9E4 (WPP_SF_dSd.c)
 */

__int64 __fastcall CPlayToCharmSession::OnConnectionStateChange(CPlayToCharmSession *this)
{
  int Connection; // ebx
  struct IPlayToDeviceConnectionPriv *v3; // rbx
  int v4; // eax
  int v5; // edx
  int v6; // r8d
  const wchar_t *v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  unsigned int v11; // [rsp+70h] [rbp+20h] BYREF
  struct IPlayToDeviceConnectionPriv *v12; // [rsp+78h] [rbp+28h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Connection = CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)((char *)this - 48), &v12);
  if ( Connection >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v3 = v12;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    Connection = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, const wchar_t **))(*(_QWORD *)v3 + 24LL))(
                   v3,
                   &v8);
    if ( Connection >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned int *))(*(_QWORD *)v12 + 32LL))(
             v12,
             &v11);
      Connection = v4;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_dSd(*((_QWORD *)WPP_GLOBAL_Control + 12), v5, v6, v11, (__int64)v8, v4);
      }
      if ( Connection >= 0 )
      {
        CPlayToCharmSession::_UpdateState((char *)this - 48, v8, *((_QWORD *)this + 12), v11, 0);
        if ( v11 )
        {
          if ( v11 != 1 || !*((_QWORD *)this + 10) )
          {
            CPlayToCharmSession::_UnregisterConnectionEvents((CPlayToCharmSession *)((char *)this - 48), v12);
            CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 48), 0LL, 0);
            if ( !*((_QWORD *)this + 10) )
            {
              CPlayToCharmSession::_UnregisterSessionEvents((CPlayToCharmSession *)((char *)this - 48));
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x13u,
                  (__int64)&WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
                  v8);
              }
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)Connection;
}
