/*
 * XREFs of ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x180011F30
 * Callers:
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x180022210 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180012300 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009E7B4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800B1860 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F0C68 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRemoteAppImmersiveIconBroker@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F1410 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRemoteAppImmersi.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall IsGameManager::ScanKGLForFSECompat(IsGameManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r13d
  unsigned int v7; // r12d
  _BYTE *v8; // rsi
  void *v9; // rdi
  int v10; // eax
  unsigned int v11; // r14d
  int v12; // eax
  unsigned int v13; // r14d
  _DWORD *v14; // rbx
  struct KnownGameList::IGameEntry *v15; // rcx
  int v16; // eax
  unsigned int v17; // esi
  int v18; // eax
  ULONGLONG TickCount64; // rax
  DWORD v20; // edx
  ULONGLONG v21; // rcx
  struct KnownGameList::IGameEntry *v22; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  struct KnownGameList::IGameEntry *v26; // rcx
  int v27; // [rsp+28h] [rbp-E0h]
  int v28; // [rsp+28h] [rbp-E0h]
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  struct KnownGameList::IGameEntry *v30; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v32; // [rsp+5Ch] [rbp-ACh] BYREF
  _DWORD *v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  _BYTE *v36; // [rsp+78h] [rbp-90h]
  _DWORD *v37; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v38[8]; // [rsp+88h] [rbp-80h] BYREF
  int v39; // [rsp+90h] [rbp-78h]
  __int64 v40; // [rsp+A0h] [rbp-68h]
  __int64 v41; // [rsp+A8h] [rbp-60h]
  struct _GUID v42; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v43[16]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v44; // [rsp+D8h] [rbp-30h]
  unsigned int v45; // [rsp+DCh] [rbp-2Ch]
  _BYTE v46[1024]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+520h] [rbp+418h]

  v40 = -2LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3), &v35);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CE,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2,
      v27);
    return v3;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 3) + 72LL))(*((_QWORD *)this + 3), v43);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D0,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v4,
      v27);
    return v5;
  }
  v6 = v44 / v45;
  v7 = 0;
  if ( !(v44 / v45) )
    return 0LL;
  while ( 2 )
  {
    v33 = 0LL;
    v30 = 0LL;
    v8 = v46;
    v31 = 1024;
    v9 = 0LL;
    v36 = 0LL;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, unsigned int *))(**((_QWORD **)this + 3) + 96LL))(
            *((_QWORD *)this + 3),
            v7,
            v46,
            &v31);
    v11 = v10;
    if ( !v10 )
      goto LABEL_8;
    if ( v10 == -2147024774 )
    {
      v8 = operator new[](v31, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        operator delete[](0LL);
        v9 = v8;
        v36 = v8;
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, unsigned int *))(**((_QWORD **)this + 3) + 96LL))(
                *((_QWORD *)this + 3),
                v7,
                v8,
                &v31);
        v11 = v12;
        if ( v12 >= 0 )
        {
LABEL_8:
          v13 = v31;
          v34 = 0LL;
          if ( v8 )
          {
            v34 = 0LL;
            v14 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v37 = v14;
            if ( v14 )
            {
              *(_QWORD *)v14 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
              v14[3] = 1;
              *(_QWORD *)v14 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IEnumerateEntries>::`vftable';
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
              *(_QWORD *)v14 = &CEnumerateEntries::`vftable';
              *((_QWORD *)v14 + 2) = v8;
              v14[6] = v13;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRemoteAppImmersiveIconBroker>::AddRef(v14);
              v41 = 0LL;
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v14 + 16LL))(v14);
              v33 = v14;
              while ( 1 )
              {
LABEL_13:
                v15 = v30;
                if ( v30 )
                {
                  v30 = 0LL;
                  (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v15 + 16LL))(v15);
                }
                if ( (*(unsigned int (__fastcall **)(_DWORD *, struct KnownGameList::IGameEntry **))(*(_QWORD *)v14 + 24LL))(
                       v14,
                       &v30) )
                {
                  break;
                }
                v16 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, __int64 *))(*(_QWORD *)v30 + 48LL))(
                        v30,
                        &v29);
                v11 = v16;
                if ( v16 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2F2,
                    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                    (const char *)(unsigned int)v16,
                    v27);
                  goto LABEL_54;
                }
                v17 = 0;
                if ( (_WORD)v29 )
                {
                  while ( 1 )
                  {
                    v18 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, __int16 *, _BYTE *))(*(_QWORD *)v30 + 64LL))(
                            v30,
                            v17,
                            &v32,
                            v38);
                    v11 = v18;
                    if ( v18 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x2F9,
                        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
                        (const char *)(unsigned int)v18,
                        v27);
                      goto LABEL_54;
                    }
                    if ( v32 == 256 && v39 == 1 || v32 == 259 && v39 == 1 || v32 == 260 && v39 == 1 )
                      break;
                    if ( ++v17 >= (unsigned __int16)v29 )
                      goto LABEL_13;
                  }
                  if ( !*((_QWORD *)this + 12) )
                    goto LABEL_30;
                  TickCount64 = GetTickCount64();
                  v11 = 0;
                  v20 = 0;
                  v21 = *((_QWORD *)this + 13);
                  if ( TickCount64 < v21 )
                    v20 = v21 - TickCount64;
                  if ( WaitForSingleObject(*((HANDLE *)this + 12), v20) )
                  {
                    *((_QWORD *)this + 13) = GetTickCount() + 1000;
LABEL_30:
                    v42 = (struct _GUID)xmmword_1804A7E30;
                    IsGameManager::UpdateGameConfigStoreFromKGL(this, v30, &v42, 0, 1, 0LL, 0LL);
                    continue;
                  }
                  goto LABEL_54;
                }
              }
              operator delete[](v9);
              v22 = v30;
              if ( v30 )
              {
                v30 = 0LL;
                (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v22 + 16LL))(v22);
              }
              v33 = 0LL;
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v14 + 16LL))(v14);
              if ( ++v7 < v6 )
                continue;
              return 0LL;
            }
            Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v37);
            v11 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5DC,
              (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x8007000ELL,
              v27);
          }
          else
          {
            v11 = -2147467261;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x5DA,
              (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              (const char *)0x80004003LL,
              v27);
          }
          Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v34);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2EC,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)v11,
            v28);
          goto LABEL_54;
        }
        v24 = (unsigned int)v12;
        v25 = 745LL;
      }
      else
      {
        v11 = -2147024882;
        v24 = 2147942414LL;
        v25 = 742LL;
      }
    }
    else
    {
      if ( v10 >= 0 )
        goto LABEL_54;
      v24 = (unsigned int)v10;
      v25 = 737LL;
    }
    break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v24,
    v27);
LABEL_54:
  operator delete[](v9);
  v26 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v26 + 16LL))(v26);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  return v11;
}
