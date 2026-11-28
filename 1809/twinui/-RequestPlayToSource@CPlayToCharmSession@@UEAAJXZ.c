/*
 * XREFs of ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18037ABC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0q @ 0x18002F3A0 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180078234 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18009901C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800996E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180377470 (--$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToManagerPriv@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180377B58 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 *     ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x18037C8B0 (-_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18037C948 (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::RequestPlayToSource(CPlayToCharmSession *this)
{
  __int64 v2; // r8
  signed int SessionManager; // edi
  void *v4; // rbx
  __int64 v5; // rbx
  int v6; // edx
  __int64 v7; // r8
  __int64 v8; // rcx
  struct INowPlayingSessionInfo *v9; // rbx
  UINT32 StringLen; // ebx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v12; // rdx
  _WORD *v13; // rax
  struct INowPlayingSessionManager *v14; // rbx
  struct INowPlayingSessionManager *v15; // rbx
  struct INowPlayingSessionInfo *v16; // rbx
  struct INowPlayingSessionManager *v18; // [rsp+20h] [rbp-58h] BYREF
  struct INowPlayingSessionManager *v19; // [rsp+28h] [rbp-50h] BYREF
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-40h] BYREF
  void *v22; // [rsp+40h] [rbp-38h] BYREF
  RTL_SRWLOCK *v23; // [rsp+48h] [rbp-30h] BYREF
  _QWORD Parameter[5]; // [rsp+50h] [rbp-28h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+38h] BYREF
  struct IUnknown *v26; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+48h] BYREF
  struct INowPlayingSessionInfo *v28; // [rsp+C8h] [rbp+50h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_PlaytoSourceEvaluate_Start, v2);
  v22 = 0LL;
  SessionManager = AgileGitPtr::CopyLocal<IPlayToManagerPriv>((CPlayToCharmSession *)((char *)this + 48), &v22);
  if ( SessionManager >= 0 )
  {
    v4 = v22;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v21);
    SessionManager = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 500LL, &v21);
    if ( SessionManager < 0 )
    {
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v21);
      goto LABEL_56;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    SessionManager = (**v21)(v21, &GUID_df055ffd_daab_500f_bc08_dc4f92a9e97b, &v20);
    if ( SessionManager < 0 )
    {
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_55;
    }
    v5 = v20;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    SessionManager = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *>,Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *>>(
                       v5,
                       v6,
                       v7);
    if ( SessionManager >= 0 )
      SessionManager = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v5 + 64LL))(v5, &v26);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectCharm_PlaytoSourceEvaluate_Stop,
        (unsigned int)SessionManager);
    if ( SessionManager >= 0 )
    {
      LOBYTE(v8) = v26 != 0LL;
      SessionManager = v26 == 0LL ? 0x80004005 : 0;
      if ( v26 )
      {
        if ( g_msContractDelay )
          Sleep(g_msContractDelay);
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        SessionManager = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct INowPlayingSessionManager **))v26->QueryInterface)(
                           v26,
                           &GUID_9e18f4d8_20f6_4c92_8e99_35ef0f4e8d82,
                           &v18);
        if ( SessionManager >= 0 )
        {
          SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, char *))(*(_QWORD *)v18 + 48LL))(
                             v18,
                             (char *)this + 104);
          if ( SessionManager >= 0 )
          {
            v28 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct INowPlayingSessionInfo **))v26->QueryInterface)(
                   v26,
                   &GUID_aab253eb_3301_4dc4_afba_b2f2ed9635a0,
                   &v28) >= 0 )
            {
              v9 = v28;
              v27 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
              if ( (*(int (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, &v27) >= 0
                && v27 )
              {
                string = 0LL;
                if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 136LL))(v27, &string) >= 0 )
                {
                  StringLen = WindowsGetStringLen(string);
                  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)this + 160,
                    StringRawBuffer,
                    StringLen);
                }
                if ( string )
                  WindowsDeleteString(string);
              }
              SessionManager = 0;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            if ( *((_DWORD *)this + 26) || (v13 = (_WORD *)*((_QWORD *)this + 20)) != 0LL && *v13 )
              SessionManager = AgileGitPtr::Initialize(
                                 (IAgileReference **)this + 5,
                                 v12,
                                 &GUID_7f138a08_fbb7_4b09_8356_aa5f4e335c31,
                                 v26);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v8) )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      if ( CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)((char *)this - 32), &v18) >= 0 )
      {
        v28 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        if ( CPlayToCharmSession::_GetSessionInfoFromHWND(
               (CPlayToCharmSession *)((char *)this - 32),
               *((HWND *)this + 11),
               &v28) >= 0 )
        {
          v14 = v18;
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( (*(int (__fastcall **)(struct INowPlayingSessionManager *, struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v14 + 64LL))(
                 v14,
                 v28,
                 &v27) >= 0
            && (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 24LL))(v27, &string) >= 0 )
          {
            *((_BYTE *)this + 81) = (_DWORD)string == 2;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
    if ( SessionManager >= 0 )
    {
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_54;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v23, (RTL_SRWLOCK *)this + 25);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    SessionManager = CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)((char *)this - 32), &v19);
    if ( SessionManager < 0 )
    {
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
      goto LABEL_53;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    SessionManager = CPlayToCharmSession::_GetSessionInfoFromHWND(
                       (CPlayToCharmSession *)((char *)this - 32),
                       *((HWND *)this + 11),
                       &v18);
    if ( SessionManager < 0 )
    {
LABEL_51:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      goto LABEL_52;
    }
    v15 = v19;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, struct INowPlayingSessionManager *, struct INowPlayingSessionInfo **))(*(_QWORD *)v15 + 64LL))(
                       v15,
                       v18,
                       &v28);
    if ( SessionManager < 0 )
    {
LABEL_50:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_51;
    }
    v16 = v28;
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v16 + 80LL))(
                       v16,
                       &v27);
    if ( SessionManager >= 0 )
    {
      if ( !v27 )
        goto LABEL_48;
      SessionManager = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 32LL))(v27, &string);
      if ( SessionManager >= 0 )
      {
        if ( (unsigned int)string <= 1 )
        {
          *((_BYTE *)this + 300) = 1;
          goto LABEL_49;
        }
LABEL_48:
        SessionManager = -2147024875;
      }
    }
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    goto LABEL_50;
  }
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)SessionManager;
}
