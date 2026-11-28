/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180083350
 * Callers:
 *     <none>
 * Callees:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180015ED0 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     _GetGrpLog @ 0x18004142C (_GetGrpLog.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180046668 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800468E4 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x18004F530 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008326C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180083B90 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180084298 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D510 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     SHParseDisplayName @ 0x1800A2770 (SHParseDisplayName.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     lstrlenW_0 @ 0x180108927 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180108AFD (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x1801182E0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x1804C5B10 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x1804C5D6C (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5FDC (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x1804C6D80 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUserAssist::FireEvent(
        struct CUADBLog **a1,
        const struct _GUID *a2,
        unsigned int a3,
        const WCHAR *a4,
        int a5)
{
  GUID *v7; // rdi
  __int64 v8; // rax
  int v9; // r12d
  _QWORD *v10; // rbx
  struct CUADBLog * near *v11; // r13
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // edi
  int v16; // r14d
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rsi
  LPCWSTR v20; // r15
  OLECHAR *v21; // rcx
  signed __int64 v22; // rdx
  OLECHAR v23; // ax
  struct CUADBLog * near *v24; // r14
  DWORD v25; // eax
  int v26; // eax
  unsigned int v27; // ecx
  int v28; // ecx
  CUserAssist *v29; // rcx
  const struct _GUID *v30; // rdi
  struct CUADBLog *v31; // rax
  int i; // ebx
  _QWORD *ItemPtr; // rax
  int v35; // eax
  unsigned int v36; // ecx
  int v37; // ecx
  struct UALOG_INFO near **UALogInfo; // rax
  __int64 v39; // rax
  struct CUADBLog * near *GrpLog; // rax
  struct _GUID *v41; // rcx
  struct CUADBLog * near *v42; // rax
  struct CRebuildSessionTask *v43; // rdi
  __int64 v44; // rcx
  int v45; // eax
  int v46; // ecx
  const struct FNNRW3 *v47; // r8
  struct CRebuildSessionTask *v48; // rbx
  __int64 v49; // rcx
  int v50; // eax
  int v51; // ecx
  struct CUADBLog * near *v54; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR *v55; // [rsp+48h] [rbp-B8h]
  PWSTR ppszPath; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR *v57; // [rsp+58h] [rbp-A8h]
  LPCWSTR pszFile2[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-90h] BYREF
  __int64 v60; // [rsp+80h] [rbp-80h] BYREF
  __int64 v61; // [rsp+88h] [rbp-78h]
  __int128 v62; // [rsp+90h] [rbp-70h]
  __int128 v63; // [rsp+A0h] [rbp-60h]
  int v64; // [rsp+B0h] [rbp-50h]
  __int64 v65; // [rsp+B4h] [rbp-4Ch]
  __int64 v66; // [rsp+BCh] [rbp-44h]
  int v67; // [rsp+C4h] [rbp-3Ch]
  __int64 v68; // [rsp+C8h] [rbp-38h]
  unsigned int v69; // [rsp+D0h] [rbp-30h]
  OLECHAR sz[2088]; // [rsp+E0h] [rbp-20h] BYREF

  pszFile2[0] = a4;
  v54 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &Shell32_UA_FireEvent_Start);
  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    v7 = (GUID *)a2;
    v8 = UAIID_AUTOMATIC - *(_QWORD *)&a2->Data1;
    if ( !v8 )
      v8 = 0x6E0395B27911C497LL - *(_QWORD *)a2->Data4;
    if ( !v8 )
    {
      if ( SHParseDisplayName(a4, 0LL, &ppidl, 0x10000u, (SFGAOF *)&ppszPath) < 0
        || (CoTaskMemFree(ppidl), v7 = (GUID *)&UAIID_SHORTCUTS, ((unsigned int)ppszPath & 0x10000) == 0) )
      {
        v7 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    v9 = 0;
    v10 = &unk_18067A098;
    v11 = 0LL;
    v12 = 0;
    while ( 1 )
    {
      a1 = (struct CUADBLog **)*(v10 - 1);
      v13 = *(_QWORD *)&v7->Data1 - (_QWORD)*a1;
      if ( *(struct CUADBLog **)&v7->Data1 == *a1 )
        v13 = *(_QWORD *)v7->Data4 - (_QWORD)a1[1];
      if ( !v13 && *(_BYTE *)v10 )
      {
        a1 = (struct CUADBLog **)v10[2];
        v14 = (__int64)*a1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *a1 == *(struct CUADBLog **)&GUID_NULL.Data1 )
          v14 = (__int64)a1[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( !v14 || !(unsigned int)SHWindowsPolicy(a1) )
          break;
      }
      ++v12;
      v10 += 4;
      if ( v12 >= 9 )
        goto LABEL_18;
    }
    v11 = (&g_uempDbLog)[v12];
LABEL_18:
    if ( v11 )
    {
      v15 = 0;
      v16 = 0;
      v17 = 2084LL;
      while ( v15 < 4 )
      {
        ppszPath = 0LL;
        if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_18067BA40 + v15, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v18 = PathCommonPrefixW_0(ppszPath, pszFile2[0], 0LL);
          v19 = v18;
          if ( v18 && v18 == lstrlenW_0(ppszPath) )
          {
            StringFromGUID2((const GUID *const)&unk_18067BA40 + v15, sz, 2084);
            StringCchCatW(sz, 0x824uLL, &pszFile2[0][v19]);
            v16 = 1;
          }
          CoTaskMemFree(ppszPath);
        }
        ++v15;
        if ( v16 )
        {
          v20 = pszFile2[0];
          goto LABEL_32;
        }
      }
      v20 = pszFile2[0];
      v21 = sz;
      v22 = (char *)pszFile2[0] - (char *)sz;
      while ( v17 != -2147481562 )
      {
        v23 = *(OLECHAR *)((char *)v21 + v22);
        if ( !v23 )
          break;
        *v21++ = v23;
        if ( !--v17 )
        {
          --v21;
          break;
        }
      }
      *v21 = 0;
LABEL_32:
      v24 = v54;
      v25 = WaitForSingleObject(v54[3], 0);
      if ( !v25 || v25 == 128 )
      {
        if ( a3 == 2 )
        {
          EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
          if ( TryEnterCriticalSection((LPCRITICAL_SECTION)(v11 + 1)) )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 1));
            v69 &= 0xFFFFFFF8;
            v62 = _xmm_bf800000bf800000bf800000bf800000;
            v63 = _xmm_bf800000bf800000bf800000bf800000;
            v60 = 0LL;
            v61 = 0LL;
            v66 = 0LL;
            v67 = 0;
            v65 = -1082130432LL;
            v64 = -1082130432;
            if ( *((_DWORD *)v11 + 305) )
            {
              pszFile2[0] = (LPCWSTR)v11;
              pszFile2[1] = L"UEME_CTLSESSION";
              v45 = CUADBLog::s_Nrw3Info(v11 + 154, 1612LL, pszFile2);
              v46 = *((_DWORD *)v11 + 711);
              if ( v45 < 0 )
              {
                if ( (v46 & 1) == 0 )
                {
                  memset_0(v11 + 154, 0, 0x64CuLL);
                  *((_DWORD *)v11 + 711) |= 3u;
                }
              }
              else
              {
                *((_DWORD *)v11 + 711) = v46 | 1;
              }
              *((_DWORD *)v11 + 305) = 0;
            }
            v54 = v11;
            v55 = sz;
            if ( (int)CUADBLog::s_Nrw3Info(&v60, 72LL, &v54) < 0 )
            {
              v55 = L"UEME_CTLCUACount:ctor";
              if ( (int)CUADBLog::s_Nrw3Info(&v60, 72LL, &v54) < 0 )
              {
                CUACount::Initialize((CUACount *)&v60, (struct IUASession *)(v11 + 153));
                LODWORD(v60) = -1;
                CUACount::SaveTo((CUACount *)&v60, 1, v47, (struct NRWINFO *)&v54);
              }
              else
              {
                v69 |= 1u;
              }
            }
            else
            {
              v69 |= 1u;
            }
            CUACount::Initialize((CUACount *)&v60, (struct IUASession *)(v11 + 153));
            HIDWORD(v61) += a5;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 48LL))(v68);
            CUADBLog::_CheckUpdateNMax((CUADBLog *)v11, sz, (struct CUACount *)&v60);
            v57 = sz;
            ppszPath = (PWSTR)v11;
            if ( (v69 & 4) != 0 && off_18067A380 )
            {
              v26 = off_18067A380(&v60, 0x48u, (struct NRWINFO *)&ppszPath);
              if ( v26 < 0 )
                goto LABEL_45;
              v27 = v69 & 0xFFFFFFFB;
              v69 &= ~4u;
            }
            else
            {
              v26 = off_18067A378[0](&v60, 72u, (struct NRWINFO *)&ppszPath);
              v27 = v69;
            }
            if ( v26 >= 0 )
            {
              v54 = v11;
              v69 = v27 & 0xFFFFFFFD;
              v28 = *((_DWORD *)v11 + 711);
              v55 = L"UEME_CTLSESSION";
              *((_DWORD *)v11 + 711) = v28 & 0xFFFFFFFB;
              if ( (v28 & 4) != 0 )
              {
                v48 = CRebuildSessionTask_Create((struct CUADBLog *)v11);
                if ( v48 )
                {
                  if ( CoCreateInstance(
                         &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                         0LL,
                         1u,
                         &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                         (LPVOID *)pszFile2) >= 0 )
                  {
                    if ( (*(int (__fastcall **)(LPCWSTR, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)pszFile2[0] + 24LL))(
                           pszFile2[0],
                           v48,
                           &CLSID_RebuildSessionTaskTOID,
                           0LL,
                           0x10000000) >= 0
                      && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                    {
                      McTemplateU0(v49, &Shell32_UA_RebuildSessionScheduled_Info);
                    }
                    (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszFile2[0] + 16LL))(pszFile2[0]);
                  }
                  (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v48 + 16LL))(v48);
                }
              }
              if ( (*((_BYTE *)v11 + 2844) & 2) != 0
                && (int)off_18067A378[0](v11 + 154, 1612u, (struct NRWINFO *)&v54) >= 0 )
              {
                *((_DWORD *)v11 + 711) &= ~2u;
              }
            }
LABEL_45:
            if ( *((_DWORD *)v11 + 305) )
            {
              v54 = v11;
              v55 = L"UEME_CTLSESSION";
              v50 = CUADBLog::s_Nrw3Info(v11 + 154, 1612LL, &v54);
              v51 = *((_DWORD *)v11 + 711);
              if ( v50 < 0 )
              {
                if ( (v51 & 1) == 0 )
                {
                  memset_0(v11 + 154, 0, 0x64CuLL);
                  *((_DWORD *)v11 + 711) |= 3u;
                }
              }
              else
              {
                *((_DWORD *)v11 + 711) = v51 | 1;
              }
              *((_DWORD *)v11 + 305) = 0;
            }
            if ( *((_DWORD *)v11 + 311) >= g_dwSessTime )
            {
              CUADBLog::_ScheduleSnapR((CUADBLog *)v11);
              v9 = 1;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
            if ( v9 )
            {
              v30 = a2;
              CUserAssist::_MayAdvanceOtherLogSession(v29, a2);
LABEL_50:
              v31 = v24[4];
              if ( v31 )
              {
                for ( i = *(_DWORD *)v31 - 1; i >= 0; --i )
                {
                  ItemPtr = g_pfn_DSA_GetItemPtr(v24[4], i);
                  if ( ItemPtr && *ItemPtr )
                    ((void (__fastcall *)(_QWORD, const struct _GUID *, LPCWSTR, _QWORD))*ItemPtr)(
                      ItemPtr[1],
                      v30,
                      v20,
                      a3);
                }
              }
              ReleaseMutex(v24[3]);
              goto LABEL_57;
            }
LABEL_49:
            v30 = a2;
            goto LABEL_50;
          }
LABEL_70:
          LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
          goto LABEL_49;
        }
        if ( !a3 )
        {
          CUADBLog::IncCount((__int64)v11, sz, 0);
          v30 = a2;
          UALogInfo = _GetUALogInfo(a2);
          if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
            CUADBLog::AddUserTime((CUADBLog *)v11, sz, 1u, (int *)&ppszPath);
          goto LABEL_50;
        }
        if ( a3 != 1 )
        {
          if ( a3 == 3 )
          {
            v30 = a2;
            v39 = *(_QWORD *)&a2->Data1 - UAIID_AUTOMATIC;
            if ( *(_QWORD *)&a2->Data1 == UAIID_AUTOMATIC )
              v39 = *(_QWORD *)a2->Data4 - 0x6E0395B27911C497LL;
            if ( v39 )
            {
              v41 = (struct _GUID *)a2;
            }
            else
            {
              GrpLog = GetGrpLog(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
              if ( GrpLog )
                *((_DWORD *)GrpLog + 305) = 1;
              v41 = (struct _GUID *)&UAIID_SHORTCUTS;
            }
            v42 = GetGrpLog(v41);
            if ( v42 )
              *((_DWORD *)v42 + 305) = 1;
            goto LABEL_50;
          }
          if ( a3 == 4 )
            CUADBLog::DeleteEntry2((CUADBLog *)v11, sz, 1);
          goto LABEL_49;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 6));
        if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(v11 + 1)) )
          goto LABEL_70;
        LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 1));
        v69 &= 0xFFFFFFF8;
        v60 = 0LL;
        v61 = 0LL;
        v66 = 0LL;
        v67 = 0;
        v65 = -1082130432LL;
        v62 = _xmm_bf800000bf800000bf800000bf800000;
        v63 = _xmm_bf800000bf800000bf800000bf800000;
        v64 = -1082130432;
        CUADBLog::_GetCountWithDefault((CUADBLog *)v11, sz, 1, (struct CUACount *)&v60);
        LODWORD(v61) = v61 + 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v68 + 32LL))(v68, 1LL);
        CUADBLog::_CheckUpdateNMax((CUADBLog *)v11, sz, (struct CUACount *)&v60);
        v55 = sz;
        v54 = v11;
        if ( (v69 & 4) != 0 && off_18067A380 )
        {
          v35 = off_18067A380(&v60, 0x48u, (struct NRWINFO *)&v54);
          if ( v35 < 0 )
            goto LABEL_70;
          v36 = v69 & 0xFFFFFFFB;
          v69 &= ~4u;
        }
        else
        {
          v35 = off_18067A378[0](&v60, 72u, (struct NRWINFO *)&v54);
          v36 = v69;
        }
        if ( v35 >= 0 )
        {
          ppszPath = (PWSTR)v11;
          v69 = v36 & 0xFFFFFFFD;
          v37 = *((_DWORD *)v11 + 711);
          v57 = L"UEME_CTLSESSION";
          *((_DWORD *)v11 + 711) = v37 & 0xFFFFFFFB;
          if ( (v37 & 4) != 0 )
          {
            v43 = CRebuildSessionTask_Create((struct CUADBLog *)v11);
            if ( v43 )
            {
              if ( CoCreateInstance(
                     &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                     0LL,
                     1u,
                     &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                     (LPVOID *)pszFile2) >= 0 )
              {
                if ( (*(int (__fastcall **)(LPCWSTR, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)pszFile2[0] + 24LL))(
                       pszFile2[0],
                       v43,
                       &CLSID_RebuildSessionTaskTOID,
                       0LL,
                       0x10000000) >= 0
                  && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  McTemplateU0(v44, &Shell32_UA_RebuildSessionScheduled_Info);
                }
                (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszFile2[0] + 16LL))(pszFile2[0]);
              }
              (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v43 + 16LL))(v43);
            }
          }
          if ( (*((_BYTE *)v11 + 2844) & 2) != 0
            && (int)off_18067A378[0](v11 + 154, 1612u, (struct NRWINFO *)&ppszPath) >= 0 )
          {
            *((_DWORD *)v11 + 711) &= ~2u;
          }
        }
        goto LABEL_70;
      }
    }
  }
LABEL_57:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &Shell32_UA_FireEvent_Stop);
  return 0LL;
}
