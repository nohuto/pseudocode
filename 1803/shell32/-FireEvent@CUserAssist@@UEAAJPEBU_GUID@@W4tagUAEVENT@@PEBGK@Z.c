/*
 * XREFs of ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180023F80
 * Callers:
 *     <none>
 * Callees:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18001DA78 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     _GetGrpLog @ 0x18001DE64 (_GetGrpLog.c)
 *     ?_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z @ 0x180023A60 (-_GetUALogInfo@@YAPEAUUALOG_INFO@@PEBU_GUID@@@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180024700 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800249F8 (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180024A38 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180024A98 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180024B00 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180024F18 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180025134 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180025930 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180026114 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?AddUserTime@CUASession@@UEAAXK@Z @ 0x180026510 (-AddUserTime@CUASession@@UEAAXK@Z.c)
 *     ?AddSwitches@CUASession@@UEAAXI@Z @ 0x180026560 (-AddSwitches@CUASession@@UEAAXI@Z.c)
 *     SHParseDisplayName @ 0x18003A4C0 (SHParseDisplayName.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x1800E0C6B (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1800E0DED (PathCommonPrefixW_0.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x180450E54 (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x180451060 (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804512B0 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x180451EA8 (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUserAssist::FireEvent(
        _QWORD *a1,
        const struct _GUID *a2,
        unsigned int a3,
        const WCHAR *a4,
        unsigned int a5)
{
  GUID *v7; // rbx
  __int64 v8; // rax
  int v9; // r13d
  _QWORD *v10; // rdi
  struct CUADBLog * near *v11; // r14
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // rax
  WCHAR *v15; // rcx
  int v16; // r12d
  __int64 v17; // rdi
  int v18; // r15d
  __int64 v19; // rdx
  WCHAR v20; // ax
  unsigned int v21; // ebx
  int v22; // esi
  unsigned __int16 *v23; // rcx
  unsigned __int16 v24; // ax
  LPVOID v25; // r15
  DWORD v26; // eax
  __int64 v27; // r12
  __int64 v28; // rcx
  _DWORD *v29; // rdi
  int v30; // eax
  const struct FNNRW3 *v31; // rdx
  void (*v32)(void); // rax
  int v33; // eax
  int v34; // ecx
  void *v35; // rcx
  int v36; // eax
  CUserAssist *v37; // rcx
  const struct _GUID *v38; // rbx
  _DWORD *v39; // rax
  int i; // edi
  _QWORD *ItemPtr; // rax
  CUADBLog *v43; // r14
  __int64 v44; // rcx
  _DWORD *v45; // rdi
  void (__fastcall *v46)(CUASession *__hidden, unsigned int); // rax
  int v47; // eax
  int v48; // ecx
  void *v49; // rcx
  int v50; // eax
  CUADBLog *v51; // r14
  struct UALOG_INFO near **UALogInfo; // rax
  __int64 v53; // rax
  struct CUADBLog * near *GrpLog; // rax
  struct _GUID *v55; // rcx
  struct CUADBLog * near *v56; // rax
  struct CRebuildSessionTask *v57; // rdi
  __int64 v58; // rcx
  void *v59; // rcx
  int v60; // eax
  const struct FNNRW3 *v61; // r8
  struct CRebuildSessionTask *v62; // r15
  __int64 v63; // rcx
  void *v64; // rcx
  int v65; // eax
  PWSTR ppszPath; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v70; // [rsp+50h] [rbp-B0h]
  SFGAOF psfgaoOut[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v72; // [rsp+60h] [rbp-A0h]
  LPVOID ppv; // [rsp+68h] [rbp-98h] BYREF
  LPITEMIDLIST ppidl; // [rsp+70h] [rbp-90h] BYREF
  __int128 v75; // [rsp+78h] [rbp-88h] BYREF
  int v76; // [rsp+90h] [rbp-70h] BYREF
  int v77; // [rsp+98h] [rbp-68h]
  int v78; // [rsp+9Ch] [rbp-64h]
  _BYTE v79[40]; // [rsp+A0h] [rbp-60h] BYREF
  int v80; // [rsp+C8h] [rbp-38h]
  CUASession *v81; // [rsp+D8h] [rbp-28h]
  int v82; // [rsp+E0h] [rbp-20h]
  unsigned __int16 v83[2088]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszFile2[2088]; // [rsp+1140h] [rbp+1040h] BYREF

  ppv = a1;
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
      if ( SHParseDisplayName(a4, 0LL, &ppidl, 0x10000u, psfgaoOut) < 0
        || (CoTaskMemFree(ppidl), v7 = (GUID *)&UAIID_SHORTCUTS, (psfgaoOut[0] & 0x10000) == 0) )
      {
        v7 = &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
      }
    }
    v9 = 0;
    v10 = &unk_1805F7EC8;
    v11 = 0LL;
    *(_QWORD *)psfgaoOut = 0LL;
    v12 = 0;
    while ( 1 )
    {
      a1 = (_QWORD *)*(v10 - 1);
      v13 = *(_QWORD *)&v7->Data1 - *a1;
      if ( *(_QWORD *)&v7->Data1 == *a1 )
        v13 = *(_QWORD *)v7->Data4 - a1[1];
      if ( !v13 && *(_BYTE *)v10 )
      {
        a1 = (_QWORD *)v10[2];
        v14 = *a1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *a1 == *(_QWORD *)&GUID_NULL.Data1 )
          v14 = a1[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( !v14 || !(unsigned int)SHWindowsPolicy(a1) )
          break;
      }
      ++v12;
      v10 += 4;
      if ( v12 >= 9 )
        goto LABEL_18;
    }
    v11 = (&g_uempDbLog)[v12];
    *(_QWORD *)psfgaoOut = v11;
LABEL_18:
    if ( v11 )
    {
      v15 = pszFile2;
      v16 = -1;
      v17 = 2084LL;
      v18 = 0;
      v19 = 2084LL;
      while ( v19 != -2147481562 )
      {
        v20 = *(WCHAR *)((char *)v15 + (char *)a4 - (char *)pszFile2);
        if ( !v20 )
          break;
        *v15++ = v20;
        if ( !--v19 )
        {
          --v15;
          break;
        }
      }
      *v15 = 0;
      v21 = 0;
      while ( v21 < 4 )
      {
        ppszPath = 0LL;
        if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)&unk_1805F9730 + v21, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v22 = PathCommonPrefixW_0(ppszPath, pszFile2, 0LL);
          if ( v22 && v22 == lstrlenW_0(ppszPath) )
          {
            v16 = v22;
            v18 = 1;
            v75 = *((_OWORD *)&unk_1805F9730 + v21);
          }
          CoTaskMemFree(ppszPath);
        }
        ++v21;
        if ( v18 )
        {
          SHStringFromGUIDW(&v75, v83, 2084LL);
          StringCchCatW(v83, 0x824uLL, &pszFile2[v16]);
          goto LABEL_37;
        }
      }
      v23 = v83;
      while ( v17 != -2147481562 )
      {
        v24 = v23[2088];
        if ( !v24 )
          break;
        *v23++ = v24;
        if ( !--v17 )
        {
          --v23;
          break;
        }
      }
      *v23 = 0;
LABEL_37:
      v25 = ppv;
      v26 = WaitForSingleObject(*((HANDLE *)ppv + 3), 0);
      if ( !v26 || v26 == 128 )
      {
        if ( a3 == 2 )
        {
          v27 = *(_QWORD *)psfgaoOut;
          EnterCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)psfgaoOut + 48LL));
          if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(v27 + 8)) )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 48));
            goto LABEL_64;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 8));
          memset_0(&v76, 0, a3 + 70);
          v80 = -1;
          v28 = 10LL;
          v29 = v79;
          while ( v28 )
          {
            *v29++ = -1082130432;
            --v28;
          }
          v82 &= 0xFFFFFFF8;
          if ( *(_DWORD *)(v27 + 1220) )
          {
            *(_QWORD *)&v75 = v27;
            *((_QWORD *)&v75 + 1) = L"UEME_CTLSESSION";
            v59 = (void *)(v27 + 1232);
            if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
              v60 = CUADBLog::s_Read(v59, 0x64Cu, (struct NRWINFO *)&v75);
            else
              v60 = CUADBLog::s_Nrw3Info(v59, 1612LL, &v75);
            if ( v60 < 0 )
            {
              if ( (*(_BYTE *)(v27 + 2844) & 1) == 0 )
              {
                memset_0((void *)(v27 + 1232), 0, 0x64CuLL);
                *(_DWORD *)(v27 + 2844) |= 3u;
              }
            }
            else
            {
              *(_DWORD *)(v27 + 2844) |= 1u;
            }
            *(_DWORD *)(v27 + 1220) = 0;
          }
          ppszPath = (PWSTR)v27;
          v70 = v83;
          if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
            v30 = CUADBLog::s_Read(&v76, 0x48u, (struct NRWINFO *)&ppszPath);
          else
            v30 = CUADBLog::s_Nrw3Info(&v76, 72LL, &ppszPath);
          if ( v30 < 0 )
          {
            v70 = L"UEME_CTLCUACount:ctor";
            if ( (int)CUACount::LoadFrom((CUACount *)&v76, v31, (struct NRWINFO *)&ppszPath) < 0 )
            {
              CUACount::Initialize((CUACount *)&v76, (struct IUASession *)(v27 + 1224));
              v76 = -1;
              CUACount::SaveTo((CUACount *)&v76, 1, v61, (struct NRWINFO *)&ppszPath);
            }
          }
          else
          {
            v82 |= 1u;
          }
          CUACount::Initialize((CUACount *)&v76, (struct IUASession *)(v27 + 1224));
          v78 += a5;
          v32 = *(void (**)(void))(*(_QWORD *)v81 + 48LL);
          if ( (char *)v32 == (char *)CUASession::AddUserTime )
            CUASession::AddUserTime(v81, a5);
          else
            v32();
          CUADBLog::_CheckUpdateNMax((CUADBLog *)v27, v83, (struct CUACount *)&v76);
          v72 = v83;
          *(_QWORD *)psfgaoOut = v27;
          if ( (v82 & 4) != 0 && off_1805F81B0 )
          {
            v33 = off_1805F81B0(&v76, 0x48u, (struct NRWINFO *)psfgaoOut);
            if ( v33 < 0 )
              goto LABEL_60;
            v82 &= ~4u;
          }
          else if ( off_1805F81A8[0] == CUADBLog::s_Write )
          {
            v33 = CUADBLog::s_Write(&v76, 0x48u, (struct NRWINFO *)psfgaoOut);
          }
          else
          {
            v33 = off_1805F81A8[0](&v76, 72u, (struct NRWINFO *)psfgaoOut);
          }
          if ( v33 >= 0 )
          {
            v34 = *(_DWORD *)(v27 + 2844);
            v82 &= ~2u;
            *(_QWORD *)&v75 = v27;
            *((_QWORD *)&v75 + 1) = L"UEME_CTLSESSION";
            *(_DWORD *)(v27 + 2844) = v34 & 0xFFFFFFFB;
            if ( (v34 & 4) != 0 )
            {
              v62 = CRebuildSessionTask_Create((struct CUADBLog *)v27);
              if ( v62 )
              {
                if ( CoCreateInstance(
                       &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                       0LL,
                       1u,
                       &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                       (LPVOID *)&ppszPath) >= 0 )
                {
                  if ( (*(int (__fastcall **)(PWSTR, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppszPath + 24LL))(
                         ppszPath,
                         v62,
                         &CLSID_RebuildSessionTaskTOID,
                         0LL,
                         0x10000000) >= 0
                    && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                  {
                    McTemplateU0(v63, &Shell32_UA_RebuildSessionScheduled_Info);
                  }
                  (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszPath + 16LL))(ppszPath);
                }
                (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v62 + 16LL))(v62);
              }
              v25 = ppv;
            }
            if ( (*(_BYTE *)(v27 + 2844) & 2) != 0 )
            {
              v35 = (void *)(v27 + 1232);
              v36 = off_1805F81A8[0] == CUADBLog::s_Write
                  ? CUADBLog::s_Write(v35, 0x64Cu, (struct NRWINFO *)&v75)
                  : off_1805F81A8[0](v35, 1612u, (struct NRWINFO *)&v75);
              if ( v36 >= 0 )
                *(_DWORD *)(v27 + 2844) &= ~2u;
            }
          }
LABEL_60:
          if ( *(_DWORD *)(v27 + 1220) )
          {
            *(_QWORD *)&v75 = v27;
            v64 = (void *)(v27 + 1232);
            *((_QWORD *)&v75 + 1) = L"UEME_CTLSESSION";
            if ( (__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
              v65 = CUADBLog::s_Read(v64, 0x64Cu, (struct NRWINFO *)&v75);
            else
              v65 = CUADBLog::s_Nrw3Info(v64, 1612LL, &v75);
            if ( v65 < 0 )
            {
              if ( (*(_BYTE *)(v27 + 2844) & 1) == 0 )
              {
                memset_0((void *)(v27 + 1232), 0, 0x64CuLL);
                *(_DWORD *)(v27 + 2844) |= 3u;
              }
            }
            else
            {
              *(_DWORD *)(v27 + 2844) |= 1u;
            }
            *(_DWORD *)(v27 + 1220) = 0;
          }
          if ( *(_DWORD *)(v27 + 1244) >= g_dwSessTime )
          {
            CUADBLog::_ScheduleSnapR((CUADBLog *)v27);
            v9 = 1;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)(v27 + 48));
          if ( v9 )
          {
            v38 = a2;
            CUserAssist::_MayAdvanceOtherLogSession(v37, a2);
LABEL_65:
            v39 = (_DWORD *)*((_QWORD *)v25 + 4);
            if ( v39 )
            {
              for ( i = *v39 - 1; i >= 0; --i )
              {
                ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v25 + 4), i);
                if ( ItemPtr && *ItemPtr )
                  ((void (__fastcall *)(_QWORD, const struct _GUID *, const WCHAR *, _QWORD))*ItemPtr)(
                    ItemPtr[1],
                    v38,
                    a4,
                    a3);
              }
            }
            ReleaseMutex(*((HANDLE *)v25 + 3));
            goto LABEL_72;
          }
          goto LABEL_64;
        }
        if ( !a3 )
        {
          v51 = *(CUADBLog **)psfgaoOut;
          CUADBLog::IncCount(*(_QWORD *)psfgaoOut, v83, 0LL);
          v38 = a2;
          UALogInfo = _GetUALogInfo(a2);
          if ( UALogInfo && *((_BYTE *)UALogInfo + 9) )
            CUADBLog::AddUserTime(v51, v83, 1u, (int *)psfgaoOut);
          goto LABEL_65;
        }
        if ( a3 != 1 )
        {
          if ( a3 == 3 )
          {
            v38 = a2;
            v53 = *(_QWORD *)&a2->Data1 - UAIID_AUTOMATIC;
            if ( *(_QWORD *)&a2->Data1 == UAIID_AUTOMATIC )
              v53 = *(_QWORD *)a2->Data4 - 0x6E0395B27911C497LL;
            if ( v53 )
            {
              v55 = (struct _GUID *)a2;
            }
            else
            {
              GrpLog = GetGrpLog(&GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea);
              if ( GrpLog )
                *((_DWORD *)GrpLog + 305) = 1;
              v55 = (struct _GUID *)&UAIID_SHORTCUTS;
            }
            v56 = GetGrpLog(v55);
            if ( v56 )
              *((_DWORD *)v56 + 305) = 1;
            goto LABEL_65;
          }
          if ( a3 == 4 )
            CUADBLog::DeleteEntry2(*(CUADBLog **)psfgaoOut, v83, 1);
          goto LABEL_64;
        }
        v43 = *(CUADBLog **)psfgaoOut;
        if ( !(unsigned int)CUADBLog::_TryLockShort(*(CUADBLog **)psfgaoOut) )
        {
LABEL_64:
          v38 = a2;
          goto LABEL_65;
        }
        memset_0(&v76, 0, 0x48uLL);
        v80 = -1;
        v44 = 10LL;
        v45 = v79;
        while ( v44 )
        {
          *v45++ = -1082130432;
          --v44;
        }
        v82 &= 0xFFFFFFF8;
        CUADBLog::_GetCountWithDefault(v43, v83, 1, (struct CUACount *)&v76);
        ++v77;
        v46 = *(void (__fastcall **)(CUASession *__hidden, unsigned int))(*(_QWORD *)v81 + 32LL);
        if ( v46 == CUASession::AddSwitches )
          CUASession::AddSwitches(v81, 1u);
        else
          v46(v81, 1u);
        CUADBLog::_CheckUpdateNMax(v43, v83, (struct CUACount *)&v76);
        v70 = v83;
        ppszPath = (PWSTR)v43;
        if ( (v82 & 4) != 0 && off_1805F81B0 )
        {
          v47 = off_1805F81B0(&v76, 0x48u, (struct NRWINFO *)&ppszPath);
          if ( v47 < 0 )
          {
LABEL_93:
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v43 + 48));
            goto LABEL_64;
          }
          v82 &= ~4u;
        }
        else if ( off_1805F81A8[0] == CUADBLog::s_Write )
        {
          v47 = CUADBLog::s_Write(&v76, 0x48u, (struct NRWINFO *)&ppszPath);
        }
        else
        {
          v47 = off_1805F81A8[0](&v76, 72u, (struct NRWINFO *)&ppszPath);
        }
        if ( v47 >= 0 )
        {
          v82 &= ~2u;
          *(_QWORD *)&v75 = v43;
          *((_QWORD *)&v75 + 1) = L"UEME_CTLSESSION";
          v43 = *(CUADBLog **)psfgaoOut;
          v48 = *(_DWORD *)(*(_QWORD *)psfgaoOut + 2844LL);
          *(_DWORD *)(*(_QWORD *)psfgaoOut + 2844LL) = v48 & 0xFFFFFFFB;
          if ( (v48 & 4) != 0 )
          {
            v57 = CRebuildSessionTask_Create(v43);
            if ( v57 )
            {
              if ( CoCreateInstance(
                     &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                     0LL,
                     1u,
                     &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                     &ppv) >= 0 )
              {
                if ( (*(int (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                       ppv,
                       v57,
                       &CLSID_RebuildSessionTaskTOID,
                       0LL,
                       0x10000000) >= 0
                  && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                {
                  McTemplateU0(v58, &Shell32_UA_RebuildSessionScheduled_Info);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v57 + 16LL))(v57);
            }
          }
          if ( (*((_BYTE *)v43 + 2844) & 2) != 0 )
          {
            v49 = (char *)v43 + 1232;
            v50 = off_1805F81A8[0] == CUADBLog::s_Write
                ? CUADBLog::s_Write(v49, 0x64Cu, (struct NRWINFO *)&v75)
                : off_1805F81A8[0](v49, 1612u, (struct NRWINFO *)&v75);
            if ( v50 >= 0 )
              *((_DWORD *)v43 + 711) &= ~2u;
          }
        }
        goto LABEL_93;
      }
    }
  }
LABEL_72:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &Shell32_UA_FireEvent_Stop);
  return 0LL;
}
