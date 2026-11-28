/*
 * XREFs of _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x180361578
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e31e8a155de67d1af5312145da161ac9___::Run @ 0x180362FF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e31e8a155de67d1af5312145da161ac9___--Run.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@@Z @ 0x1803625DC (-IFilePlaceholderCallback_ShouldContinue@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePla.c)
 *     ?SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z @ 0x180363400 (-SetStreamEmulationMode@@YAJPEAUIUnknown@@W4StreamEmulationMode@@@Z.c)
 *     ?_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180363E5C (-_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID.c)
 *     ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x1803C6968 (-CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertySto.c)
 *     ?GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXAEBU_WIN32_FIND_DATAW@@PEAUFILE_PLACEHOLDER_INFORMATION@@PEAW4PLACEHOLDER_STATES@@@Z @ 0x1803C7218 (-GetFilePlaceholderInformationAndStatesFromFindData@FilePlaceholderHelper@Internal@Windows@@YAXA.c)
 *     ?VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIPropertyStore@@PEBGPEAUIFilePlaceholderCallback@@@Z @ 0x1803C80C4 (-VerifyFileVersionSyncWithWritableExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@.c)
 *     ?CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@_KAEBU_GUID@@PEAPEAX@Z @ 0x180407580 (-CreateFilePlaceholderRemoteStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlacehold.c)
 */

__int64 __fastcall lambda_e31e8a155de67d1af5312145da161ac9_::operator()(
        _RTL_CRITICAL_SECTION **a1,
        struct IFilePlaceholderCallback *a2)
{
  signed int ShouldContinue; // ebx
  _RTL_CRITICAL_SECTION *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // r14
  __int64 v8; // rdx
  __int128 v9; // xmm0
  int LockSemaphore_high; // esi
  __int128 v11; // xmm1
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  struct IFilePlaceholderStreamResolver **v14; // r9
  int FilePlaceholderStreamResolver; // eax
  struct IFilePlaceholderCallback *v16; // rdx
  HANDLE FirstFileW; // rsi
  enum PLACEHOLDER_STATES *v18; // r9
  _RTL_CRITICAL_SECTION *v19; // rbx
  _RTL_CRITICAL_SECTION *v20; // rax
  WCHAR *v21; // rcx
  __int128 v22; // xmm0
  char v23; // bl
  __int128 v24; // xmm1
  _RTL_CRITICAL_SECTION *v25; // rax
  _OWORD *v26; // rax
  __int128 v27; // xmm1
  unsigned __int64 v28; // r9
  unsigned int v29; // ebx
  int v30; // ebx
  signed int v31; // eax
  _RTL_CRITICAL_SECTION *v32; // rcx
  struct IFilePlaceholderCallback *v34; // [rsp+28h] [rbp-E0h]
  void **v35; // [rsp+30h] [rbp-D8h]
  _RTL_CRITICAL_SECTION *v36; // [rsp+58h] [rbp-B0h] BYREF
  struct _WIN32_FIND_DATAW v37; // [rsp+60h] [rbp-A8h] BYREF

  *(_QWORD *)&v37.dwReserved1 = 0LL;
  ShouldContinue = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                     (Windows::Internal::FilePlaceholderHelper *)a1[4],
                     a2);
  if ( ShouldContinue >= 0 )
  {
    v4 = *a1 + 2;
    EnterCriticalSection(v4);
    v5 = *a1;
    v6 = &v37.cFileName[30];
    v7 = 4LL;
    *(_QWORD *)&v37.dwFileAttributes = v4;
    v8 = 4LL;
    v9 = *(_OWORD *)&v5[3].SpinCount;
    LockSemaphore_high = HIDWORD(v5[3].LockSemaphore);
    v11 = *(_OWORD *)&v5[4].LockCount;
    *(_DWORD *)&v37.cFileName[2] = LockSemaphore_high;
    v12 = (_OWORD *)((char *)&v5[4].SpinCount + 4);
    *(_OWORD *)&v37.ftCreationTime.dwHighDateTime = v9;
    *(_OWORD *)&v37.ftLastWriteTime.dwHighDateTime = v11;
    do
    {
      *(_OWORD *)v6 = *v12;
      *((_OWORD *)v6 + 1) = v12[1];
      *((_OWORD *)v6 + 2) = v12[2];
      *((_OWORD *)v6 + 3) = v12[3];
      *((_OWORD *)v6 + 4) = v12[4];
      *((_OWORD *)v6 + 5) = v12[5];
      *((_OWORD *)v6 + 6) = v12[6];
      v6 += 64;
      v13 = v12[7];
      v12 += 8;
      *((_OWORD *)v6 - 1) = v13;
      --v8;
    }
    while ( v8 );
    *(_OWORD *)v6 = *v12;
    *((_OWORD *)v6 + 1) = v12[1];
    *((_OWORD *)v6 + 2) = v12[2];
    *((_OWORD *)v6 + 3) = v12[3];
    *((_OWORD *)v6 + 4) = v12[4];
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v37);
    *(_QWORD *)&v37.cFileName[10] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37.cFileName[10]);
    ShouldContinue = (*((__int64 (__fastcall **)(HANDLE *, WCHAR *))(*a1)->OwningThread + 8))(
                       &(*a1)->OwningThread,
                       &v37.cFileName[10]);
    if ( ShouldContinue < 0 )
      goto LABEL_37;
    *(_QWORD *)&v37.cFileName[6] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37.cFileName[6]);
    FilePlaceholderStreamResolver = Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderStreamResolver(
                                      *(Windows::Internal::FilePlaceholderHelper **)&v37.cFileName[10],
                                      (struct IPropertyStore *)(*a1)[3].DebugInfo,
                                      &v37.cFileName[6],
                                      v14);
    ShouldContinue = FilePlaceholderStreamResolver;
    if ( FilePlaceholderStreamResolver < 0 )
    {
      if ( FilePlaceholderStreamResolver != -2147023728 )
      {
LABEL_36:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37.cFileName[6]);
LABEL_37:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37.cFileName[10]);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v37);
        goto LABEL_38;
      }
      if ( (LockSemaphore_high & 4) != 0 )
        goto LABEL_9;
    }
    if ( (LockSemaphore_high & 3) == 3 )
    {
LABEL_9:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v37.dwReserved1);
      ShouldContinue = CFilePlaceholder::_CreateLocalFileStream(
                         &v37.dwReserved1,
                         *((unsigned int *)a1 + 5),
                         (*a1)[3].DebugInfo,
                         *((unsigned int *)a1 + 6));
      goto LABEL_36;
    }
    if ( FilePlaceholderStreamResolver < 0 )
      goto LABEL_36;
    GetSystemTimeAsFileTime((LPFILETIME)&v37.cFileName[22]);
    ShouldContinue = Windows::Internal::FilePlaceholderHelper::VerifyFileVersionSyncWithWritableExtrinsicPropertyStore(
                       *(Windows::Internal::FilePlaceholderHelper **)&v37.cFileName[6],
                       *(struct IFilePlaceholderStreamResolver **)&v37.cFileName[10],
                       (struct IPropertyStore *)(*a1)[3].DebugInfo,
                       (const unsigned __int16 *)a1[4],
                       v34);
    if ( ShouldContinue < 0 )
      goto LABEL_36;
    ShouldContinue = Windows::Internal::FilePlaceholderHelper::IFilePlaceholderCallback_ShouldContinue(
                       (Windows::Internal::FilePlaceholderHelper *)a1[4],
                       v16);
    if ( ShouldContinue < 0 )
      goto LABEL_36;
    FirstFileW = FindFirstFileW(&(*a1)[3].DebugInfo->Type, (LPWIN32_FIND_DATAW)&v37.cFileName[30]);
    ShouldContinue = FirstFileW ? 0 : ResultFromKnownLastError();
    if ( ShouldContinue < 0 )
      goto LABEL_36;
    FindClose(FirstFileW);
    Windows::Internal::FilePlaceholderHelper::GetFilePlaceholderInformationAndStatesFromFindData(
      (Windows::Internal::FilePlaceholderHelper *)&v37.cFileName[30],
      (const struct _WIN32_FIND_DATAW *)&v37.ftCreationTime.dwHighDateTime,
      (struct FILE_PLACEHOLDER_INFORMATION *)&v37.cFileName[2],
      v18);
    v19 = *a1 + 2;
    EnterCriticalSection(v19);
    v20 = *a1;
    v21 = &v37.cFileName[30];
    v22 = *(_OWORD *)&v37.ftCreationTime.dwHighDateTime;
    v36 = v19;
    v23 = v37.cFileName[2];
    v24 = *(_OWORD *)&v37.ftLastWriteTime.dwHighDateTime;
    HIDWORD(v20[3].LockSemaphore) = *(_DWORD *)&v37.cFileName[2];
    v25 = *a1;
    *(_OWORD *)&v25[3].SpinCount = v22;
    *(_OWORD *)&v25[4].LockCount = v24;
    v26 = (_OWORD *)((char *)&(*a1)[4].SpinCount + 4);
    do
    {
      *v26 = *(_OWORD *)v21;
      v26[1] = *((_OWORD *)v21 + 1);
      v26[2] = *((_OWORD *)v21 + 2);
      v26[3] = *((_OWORD *)v21 + 3);
      v26[4] = *((_OWORD *)v21 + 4);
      v26[5] = *((_OWORD *)v21 + 5);
      v26[6] = *((_OWORD *)v21 + 6);
      v26 += 8;
      v27 = *((_OWORD *)v21 + 7);
      v21 += 64;
      *(v26 - 1) = v27;
      --v7;
    }
    while ( v7 );
    *v26 = *(_OWORD *)v21;
    v26[1] = *((_OWORD *)v21 + 1);
    v26[2] = *((_OWORD *)v21 + 2);
    v26[3] = *((_OWORD *)v21 + 3);
    v26[4] = *((_OWORD *)v21 + 4);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v36);
    if ( (v23 & 2) != 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v37.dwReserved1);
      ShouldContinue = CFilePlaceholder::_CreateLocalFileStream(
                         &v37.dwReserved1,
                         *((unsigned int *)a1 + 5),
                         (*a1)[3].DebugInfo,
                         *((unsigned int *)a1 + 6));
LABEL_35:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v36);
      goto LABEL_36;
    }
    *(_QWORD *)&v37.cFileName[18] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37.cFileName[18]);
    ShouldContinue = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *, GUID *, WCHAR *))(*a1)->DebugInfo->Type)(
                       *a1,
                       &GUID_c8b34e60_6ee3_4881_9138_6b4fb6bfb461,
                       &v37.cFileName[18]);
    if ( ShouldContinue < 0 )
    {
LABEL_34:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37.cFileName[18]);
      goto LABEL_35;
    }
    *(_QWORD *)&v37.cFileName[14] = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v37.cFileName[14]);
    ShouldContinue = Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderRemoteStream(
                       *(Windows::Internal::FilePlaceholderHelper **)&v37.cFileName[6],
                       (struct IFilePlaceholderStreamResolver *)a1[4],
                       *(struct IFilePlaceholderCallback **)&v37.ftLastWriteTime.dwHighDateTime,
                       v28,
                       (const struct _GUID *)&v37.cFileName[14],
                       v35);
    if ( ShouldContinue < 0 )
    {
LABEL_33:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v37.cFileName[14]);
      goto LABEL_34;
    }
    *(_QWORD *)&v37.cFileName[2] = 0LL;
    v29 = *((_DWORD *)a1 + 6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37.cFileName[2]);
    ShouldContinue = CreateRandomAccessStreamOnPlaceholderFile(
                       (*a1)[3].DebugInfo,
                       (v29 & 0x1003) != 0,
                       HIWORD(v29) & 1,
                       *(_QWORD *)&v37.cFileName[14],
                       *(_QWORD *)&v37.cFileName[18],
                       a1[4],
                       *((_DWORD *)a1 + 4),
                       &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                       &v37.cFileName[2]);
    if ( ShouldContinue >= 0 )
    {
      if ( ((_DWORD)a1[3] & 0x11000) == 0x11000 )
        ShouldContinue = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v37.cFileName[2] + 56LL))(
                           *(_QWORD *)&v37.cFileName[2],
                           0LL);
      if ( ShouldContinue >= 0 )
      {
        v30 = *((_DWORD *)a1 + 5);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v37.dwReserved1);
        if ( v30 == 1 )
        {
          v31 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, DWORD *))&v37.cFileName[2])(
                  *(_QWORD *)&v37.cFileName[2],
                  &GUID_00000000_0000_0000_c000_000000000046,
                  &v37.dwReserved1);
LABEL_31:
          ShouldContinue = v31;
          goto LABEL_32;
        }
        ShouldContinue = CreateStreamOverRandomAccessStream(
                           *(_QWORD *)&v37.cFileName[2],
                           &GUID_00000000_0000_0000_c000_000000000046,
                           &v37.dwReserved1);
        if ( ShouldContinue >= 0 )
        {
          v31 = SetStreamEmulationMode(*(_QWORD *)&v37.dwReserved1);
          goto LABEL_31;
        }
      }
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v37.cFileName[2]);
    goto LABEL_33;
  }
LABEL_38:
  v32 = a1[4];
  if ( v32 )
    (*(void (__fastcall **)(_RTL_CRITICAL_SECTION *, _QWORD, _QWORD))&v32->DebugInfo[1].Type)(
      v32,
      (unsigned int)ShouldContinue,
      *(_QWORD *)&v37.dwReserved1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&v37.dwReserved1);
  return 0LL;
}
