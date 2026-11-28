/*
 * XREFs of ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x18037BBE8
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x180378A30 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801F3C18 (WPP_SF_Sd.c)
 *     ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180377470 (--$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToManagerPriv@.c)
 *     ??$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Z @ 0x180377560 (--$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Detai.c)
 *     ?_ClearState@CPlayToCharmSession@@AEAAJXZ @ 0x18037BB5C (-_ClearState@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037BDA0 (-_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037BEBC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18037CA18 (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18037CBCC (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18037CFB0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_Connect(CPlayToCharmSession *this, const unsigned __int16 *a2)
{
  int PlayToSession; // ebx
  void *v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-28h]
  void *v8[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+70h] [rbp+28h] BYREF
  const unsigned __int16 *v10; // [rsp+78h] [rbp+30h] BYREF
  struct IPlayToDeviceConnectionPriv *v11; // [rsp+80h] [rbp+38h] BYREF
  void *v12; // [rsp+88h] [rbp+40h] BYREF

  v10 = a2;
  CPlayToCharmSession::_ClearState((_RTL_CRITICAL_SECTION *)this);
  v11 = 0LL;
  v8[0] = 0LL;
  PlayToSession = AgileGitPtr::CopyLocal<IPlayToManagerPriv>((CPlayToCharmSession *)((char *)this + 80), v8);
  if ( PlayToSession < 0 )
    goto LABEL_11;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v12);
  PlayToSession = AgileGitPtr::CopyLocal(
                    (CPlayToCharmSession *)((char *)this + 72),
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    &v12);
  if ( PlayToSession >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    PlayToSession = Microsoft::WRL::Details::MakeAndInitialize<CPlayToTarget,Windows::Media::PlayTo::Internal::IPlayToTarget,unsigned short const * &>(
                      &v9,
                      &v10);
    if ( PlayToSession >= 0 )
    {
      v5 = v8[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      PlayToSession = (*(__int64 (__fastcall **)(void *, void *, __int64, struct IPlayToDeviceConnectionPriv **))(*(_QWORD *)v5 + 32LL))(
                        v5,
                        v12,
                        v9,
                        &v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v12);
  if ( PlayToSession < 0
    || (PlayToSession = CPlayToCharmSession::_CreatePlayToSession(this, *((HWND *)this + 15), a2, v11), PlayToSession < 0)
    || (PlayToSession = CPlayToCharmSession::_RegisterConnectionEvents(
                          this,
                          v11,
                          (enum PlayToDeviceConnectionStatePriv *)&v9),
        PlayToSession < 0)
    || (PlayToSession = CPlayToCharmSession::_SetConnection(this, v11, 0), PlayToSession < 0)
    || (PlayToSession = CPlayToCharmSession::_UpdateState(this, a2, *((_QWORD *)this + 18), (unsigned int)v9, 0),
        PlayToSession < 0) )
  {
LABEL_11:
    CPlayToCharmSession::_UpdateState(this, a2, *((_QWORD *)this + 18), 4LL, PlayToSession);
    if ( v11 )
      CPlayToCharmSession::_Disconnect(this, v11);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v7) = PlayToSession;
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids, a2, v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)PlayToSession;
}
