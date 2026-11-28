/*
 * XREFs of ?OnChange@CPlayToCharmSession@@UEAAJW4NowPlayingSessionManagerNotificationType@@PEAUINowPlayingSessionInfo@@PEBG@Z @ 0x180317BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800B7A30 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18031A130 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18031A1C8 (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18031AF34 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_dS @ 0x18031B7B8 (WPP_SF_dS_ea_18031B7B8.c)
 *     ?GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1803C9D70 (-GetAppIdFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::OnChange(__int64 a1, int a2, __int64 *a3, const WCHAR *a4)
{
  bool v4; // di
  int Tile; // esi
  const WCHAR *v10; // rbx
  struct IPlayToDeviceConnectionPriv *v11; // rbx
  int v12; // eax
  __int64 v13; // rax
  unsigned __int16 **v14; // r8
  struct IPlayToDeviceConnectionPriv *v16; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+40h] [rbp-20h] BYREF
  const WCHAR *v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]
  DWORD dwProcessId; // [rsp+98h] [rbp+38h] BYREF

  v4 = 1;
  Tile = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dS(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      17,
      (unsigned int)&WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
      a2,
      (__int64)a4);
  }
  if ( a2 == 2 )
  {
    v10 = 0LL;
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( CPlayToCharmSession::_GetConnection((CPlayToCharmSession *)(a1 - 40), &v16) >= 0 )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v11 = v16;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      v12 = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, const WCHAR **))(*(_QWORD *)v11 + 24LL))(
              v11,
              &v19);
      v10 = 0LL;
      Tile = v12;
      if ( v12 >= 0 )
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
               &v19,
               a4,
               -1) != 2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      if ( !v4 )
        goto LABEL_18;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)(a1 + 240), &v18);
    Tile = CPlayToCharmSession::_FindTile((CPlayToCharmSession *)(a1 - 40), (const unsigned __int16 *)a4, &v17);
    if ( Tile >= 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 8 * v17) + 72LL) != 4 )
        goto LABEL_14;
      v4 = 0;
    }
    if ( !v4 )
    {
LABEL_17:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      return (unsigned int)Tile;
    }
LABEL_14:
    v13 = *a3;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, DWORD *, _QWORD))(v13 + 24))(a3, 0LL, &dwProcessId, 0LL) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      v20 = -1LL;
      v21 = -1LL;
      CallerIdentity::GetAppIdFromProcessId(dwProcessId, &v19, v14);
      v10 = v19;
    }
    CPlayToCharmSession::_UpdateState(a1 - 40, a4, v10, 3LL, 0);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
    goto LABEL_17;
  }
  return (unsigned int)Tile;
}
