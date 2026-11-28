/*
 * XREFs of ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x180318CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800B2FAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800B3B4C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18031574C (--$CopyLocal@UIPlayToManagerPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToManagerPriv@.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVPlayToSource@PlayTo@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180315DD8 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVPlayToSource@PlayTo@Media@Windows@@@.c)
 *     ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x18031A8C0 (-_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18031A94C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::RequestPlayToSource(CPlayToCharmSession *this)
{
  int SessionManager; // edi
  void *v3; // rbx
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // r8
  __int64 v7; // rcx
  struct INowPlayingSessionInfo *v8; // rbx
  UINT32 StringLen; // ebx
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // r9
  enum AgileReferenceOptions v12; // edx
  _WORD *v13; // rax
  bool v14; // zf
  char v15; // al
  struct INowPlayingSessionManager *v16; // rbx
  struct INowPlayingSessionManager *v17; // rbx
  struct INowPlayingSessionInfo *v18; // rbx
  struct INowPlayingSessionManager *v20; // [rsp+20h] [rbp-58h] BYREF
  struct INowPlayingSessionManager *v21; // [rsp+28h] [rbp-50h] BYREF
  __int64 v22; // [rsp+30h] [rbp-48h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-40h] BYREF
  void *v24; // [rsp+40h] [rbp-38h] BYREF
  RTL_SRWLOCK *v25; // [rsp+48h] [rbp-30h] BYREF
  _QWORD Parameter[5]; // [rsp+50h] [rbp-28h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+38h] BYREF
  struct IUnknown *v28; // [rsp+B8h] [rbp+40h] BYREF
  __int64 v29; // [rsp+C0h] [rbp+48h] BYREF
  struct INowPlayingSessionInfo *v30; // [rsp+C8h] [rbp+50h] BYREF

  CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_PlaytoSourceEvaluate_Start);
  v24 = 0LL;
  SessionManager = AgileGitPtr::CopyLocal<IPlayToManagerPriv>((CPlayToCharmSession *)((char *)this + 48), &v24);
  if ( SessionManager >= 0 )
  {
    v3 = v24;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v23);
    SessionManager = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 500LL, &v23);
    if ( SessionManager < 0 )
    {
LABEL_57:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&v23);
      goto LABEL_58;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    SessionManager = (**v23)(v23, &GUID_df055ffd_daab_500f_bc08_dc4f92a9e97b, &v22);
    if ( SessionManager < 0 )
    {
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      goto LABEL_57;
    }
    v4 = v22;
    v28 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    SessionManager = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Media::PlayTo::PlayToSource *>,Windows::Foundation::IAsyncOperation<Windows::Media::PlayTo::PlayToSource *>>(
                       v4,
                       v5,
                       v6);
    if ( SessionManager >= 0 )
      SessionManager = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v4 + 64LL))(v4, &v28);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0q(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectCharm_PlaytoSourceEvaluate_Stop,
        SessionManager);
    if ( SessionManager >= 0 )
    {
      LOBYTE(v7) = v28 != 0LL;
      SessionManager = v28 == 0LL ? 0x80004005 : 0;
      if ( v28 )
      {
        if ( g_msContractDelay )
          Sleep(g_msContractDelay);
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        SessionManager = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct INowPlayingSessionManager **))v28->QueryInterface)(
                           v28,
                           &GUID_9e18f4d8_20f6_4c92_8e99_35ef0f4e8d82,
                           &v20);
        if ( SessionManager >= 0 )
        {
          SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, char *))(*(_QWORD *)v20 + 48LL))(
                             v20,
                             (char *)this + 104);
          if ( SessionManager >= 0 )
          {
            v30 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct INowPlayingSessionInfo **))v28->QueryInterface)(
                   v28,
                   &GUID_aab253eb_3301_4dc4_afba_b2f2ed9635a0,
                   &v30) >= 0 )
            {
              v8 = v30;
              v29 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
              if ( (*(int (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v29) >= 0
                && v29 )
              {
                string = 0LL;
                if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 136LL))(v29, &string) >= 0 )
                {
                  StringLen = WindowsGetStringLen(string);
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (_QWORD *)this + 20,
                    (__int64)StringRawBuffer,
                    StringLen,
                    v11);
                }
                if ( string )
                  WindowsDeleteString(string);
              }
              SessionManager = 0;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            if ( *((_DWORD *)this + 26) )
              goto LABEL_30;
            v13 = (_WORD *)*((_QWORD *)this + 20);
            if ( !v13 || (v14 = *v13 == 0, v15 = 1, v14) )
              v15 = 0;
            if ( v15 )
LABEL_30:
              SessionManager = AgileGitPtr::Initialize(
                                 (CPlayToCharmSession *)((char *)this + 40),
                                 v12,
                                 &GUID_7f138a08_fbb7_4b09_8356_aa5f4e335c31,
                                 v28);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
    }
    if ( (unsigned int)WinSqmIsOptedIn(v7) )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      if ( CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)((char *)this - 32), &v20) >= 0 )
      {
        v30 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        if ( CPlayToCharmSession::_GetSessionInfoFromHWND(
               (CPlayToCharmSession *)((char *)this - 32),
               *((HWND *)this + 11),
               &v30) >= 0 )
        {
          v16 = v20;
          v29 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
          if ( (*(int (__fastcall **)(struct INowPlayingSessionManager *, struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v16 + 64LL))(
                 v16,
                 v30,
                 &v29) >= 0
            && (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 24LL))(v29, &string) >= 0 )
          {
            *((_BYTE *)this + 81) = (_DWORD)string == 2;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
    if ( SessionManager >= 0 )
    {
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      goto LABEL_56;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v25, (RTL_SRWLOCK *)this + 25);
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    SessionManager = CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)((char *)this - 32), &v21);
    if ( SessionManager < 0 )
    {
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
      goto LABEL_55;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    SessionManager = CPlayToCharmSession::_GetSessionInfoFromHWND(
                       (CPlayToCharmSession *)((char *)this - 32),
                       *((HWND *)this + 11),
                       &v20);
    if ( SessionManager < 0 )
    {
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      goto LABEL_54;
    }
    v17 = v21;
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, struct INowPlayingSessionManager *, struct INowPlayingSessionInfo **))(*(_QWORD *)v17 + 64LL))(
                       v17,
                       v20,
                       &v30);
    if ( SessionManager < 0 )
    {
LABEL_52:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      goto LABEL_53;
    }
    v18 = v30;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionInfo *, __int64 *))(*(_QWORD *)v18 + 80LL))(
                       v18,
                       &v29);
    if ( SessionManager >= 0 )
    {
      if ( !v29 )
        goto LABEL_50;
      SessionManager = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 32LL))(v29, &string);
      if ( SessionManager >= 0 )
      {
        if ( (unsigned int)string <= 1 )
        {
          *((_BYTE *)this + 300) = 1;
          goto LABEL_51;
        }
LABEL_50:
        SessionManager = -2147024875;
      }
    }
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    goto LABEL_52;
  }
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  return (unsigned int)SessionManager;
}
