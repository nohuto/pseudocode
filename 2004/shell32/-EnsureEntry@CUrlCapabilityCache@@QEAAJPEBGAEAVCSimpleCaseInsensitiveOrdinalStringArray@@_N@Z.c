/*
 * XREFs of ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180053010
 * Callers:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180052CC0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800C9720 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x18028F8F0 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800959A0 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18009797C (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180098DB0 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInse.c)
 *     EnumerateCapableProtocolProgIds @ 0x1800AF75C (EnumerateCapableProtocolProgIds.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x18012BF1B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x180439C6C (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUrlCapabilityCache::EnsureEntry(
        CUrlCapabilityCache *this,
        const unsigned __int16 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3,
        char a4)
{
  unsigned __int64 v4; // rsi
  LPCRITICAL_SECTION v5; // rdi
  unsigned __int64 v8; // rdi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r15
  __int64 v10; // rbp
  __int64 v11; // rax
  bool v12; // zf
  __int64 v13; // r13
  unsigned int v14; // r12d
  unsigned int CriticalSection_high; // r10d
  unsigned int v16; // eax
  unsigned __int64 i; // r8
  int v18; // edx
  unsigned int v19; // eax
  __int64 *v20; // rdi
  int v21; // ecx
  WCHAR *v22; // rax
  AssocCapabilityEntry *v23; // rsi
  __int64 v24; // rax
  unsigned int v25; // edx
  HRESULT updated; // edi
  PRTL_CRITICAL_SECTION_DEBUG v27; // rsi
  _LIST_ENTRY *Flink; // r15
  unsigned int v29; // edi
  unsigned int v30; // eax
  unsigned int v31; // r11d
  unsigned int v32; // eax
  __int64 *v33; // r15
  __int64 v34; // r12
  int v35; // ebp
  void *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rdx
  LPWSTR *v39; // rdx
  unsigned __int64 v40; // rsi
  _RTL_CRITICAL_SECTION *v41; // rcx
  unsigned __int64 j; // rbx
  __int64 v44; // rdx
  LPWSTR *v45; // rdx
  _RTL_CRITICAL_SECTION_DEBUG *v46; // rax
  _RTL_CRITICAL_SECTION_DEBUG *v47; // rsi
  _LIST_ENTRY *v48; // rax
  __int64 EntryCount; // rsi
  PRTL_CRITICAL_SECTION_DEBUG v50; // rcx
  unsigned __int8 *pcbData; // [rsp+30h] [rbp-78h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+48h] [rbp-60h]
  LPWSTR v54; // [rsp+50h] [rbp-58h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-50h] BYREF

  v4 = 0LL;
  v5 = g_pUrlCapabilityCache;
  lpCriticalSection = g_pUrlCapabilityCache;
  if ( *((_QWORD *)a3 + 1) )
  {
    v8 = 0LL;
    do
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)a3 + 8 * v8++));
    while ( v8 < *((_QWORD *)a3 + 1) );
    if ( *(_QWORD *)a3 )
    {
      CoTaskMemFree(*(LPVOID *)a3);
      *(_QWORD *)a3 = 0LL;
    }
    v5 = lpCriticalSection;
    *((_QWORD *)a3 + 1) = 0LL;
    *((_QWORD *)a3 + 3) = 0LL;
  }
  EnterCriticalSection(v5);
  LODWORD(v54) = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  if ( v5[1].DebugInfo )
    goto LABEL_8;
  v46 = (_RTL_CRITICAL_SECTION_DEBUG *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v47 = v46;
  if ( v46 )
  {
    *(_QWORD *)&v46->Type = 0LL;
    v46->CriticalSection = 0LL;
    v46->ProcessLocksList.Flink = 0LL;
    v46->ProcessLocksList.Blink = 0LL;
    *(_QWORD *)&v46->EntryCount = 0LL;
  }
  else
  {
    v47 = 0LL;
  }
  v5[1].DebugInfo = v47;
  if ( !v47 )
  {
    updated = -2147024882;
    goto LABEL_52;
  }
  LODWORD(v47->ProcessLocksList.Blink) = 8;
  *(_QWORD *)&v47->Type = 0LL;
  HIDWORD(v47->ProcessLocksList.Blink) = 16;
  v47->EntryCount = 24;
  v47->ProcessLocksList.Flink = 0LL;
  if ( is_mul_ok(0x1FuLL, 8uLL) )
  {
    v48 = (_LIST_ENTRY *)LocalAlloc(0x40u, 0xF8uLL);
    v47->ProcessLocksList.Flink = v48;
    if ( v48 )
    {
      updated = 0;
      HIDWORD(v47->CriticalSection) = 31;
    }
    else
    {
      updated = -2147024882;
    }
    if ( updated >= 0 )
    {
      v5 = lpCriticalSection;
      v4 = 0LL;
LABEL_8:
      DebugInfo = v5[1].DebugInfo;
      v10 = -1LL;
      v11 = -1LL;
      do
        v12 = a2[++v11] == 0;
      while ( !v12 );
      v13 = 0LL;
      v14 = 2 * v11 + 2;
      if ( DebugInfo->ProcessLocksList.Flink )
      {
        CriticalSection_high = HIDWORD(DebugInfo->CriticalSection);
        if ( *(_QWORD *)&DebugInfo->Type )
        {
          v19 = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, _QWORD))&DebugInfo->Type)(
                  a2,
                  v14,
                  CriticalSection_high);
        }
        else
        {
          v16 = 314159269;
          for ( i = 0LL; i < v14; v16 ^= (v16 >> 2) + 2080 * v16 + v18 )
            v18 = *((unsigned __int8 *)a2 + i++);
          v19 = (v16 & 0x7FFFFFFF) % CriticalSection_high;
        }
        v20 = (__int64 *)*((_QWORD *)&DebugInfo->ProcessLocksList.Flink->Flink + v19);
        if ( v20 )
        {
          EntryCount = DebugInfo->EntryCount;
          while ( v14 != *((_DWORD *)v20 + 2) || memcmp_0(a2, (char *)v20 + EntryCount, v14) )
          {
            v20 = (__int64 *)*v20;
            if ( !v20 )
            {
              v4 = 0LL;
              goto LABEL_16;
            }
          }
          v4 = 0LL;
          if ( LODWORD(DebugInfo->ProcessLocksList.Blink) != 8 )
            goto LABEL_16;
          v21 = 0;
          v13 = *(__int64 *)((char *)v20 + HIDWORD(DebugInfo->ProcessLocksList.Blink));
        }
        else
        {
LABEL_16:
          v21 = -2147319765;
        }
        if ( v21 >= 0 )
        {
LABEL_36:
          v35 = (int)v54;
          if ( *(_DWORD *)v13 != (_DWORD)v54 || a4 )
          {
            if ( *(_QWORD *)(v13 + 16) )
            {
              do
                CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(v13 + 8) + 8 * v4++));
              while ( v4 < *(_QWORD *)(v13 + 16) );
            }
            v36 = *(void **)(v13 + 8);
            if ( v36 )
            {
              CoTaskMemFree(v36);
              *(_QWORD *)(v13 + 8) = 0LL;
            }
            *(_QWORD *)(v13 + 16) = 0LL;
            *(_QWORD *)(v13 + 32) = 0LL;
            if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, a2, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) )
              EnumerateCapableProtocolProgIds(a2, (struct CSimpleCaseInsensitiveOrdinalStringArray *)(v13 + 8));
            *(_DWORD *)v13 = v35;
          }
          v37 = 0x7FFFFFFFLL;
          if ( *(_QWORD *)(v13 + 16) <= 0x7FFFFFFFuLL )
            v37 = *(_QWORD *)(v13 + 16);
          updated = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                      a3,
                      v37 + 1);
          if ( updated >= 0 )
          {
            updated = SHStrDupW(a2, &ppwsz);
            if ( updated >= 0 )
            {
              v38 = *((_QWORD *)a3 + 1);
              updated = 0;
              if ( v38 != *((_QWORD *)a3 + 3)
                || (updated = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                                a3,
                                v38 + 1),
                    updated >= 0) )
              {
                v39 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
                if ( v39 )
                  *v39 = ppwsz;
              }
              if ( updated < 0 )
              {
                CoTaskMemFree(ppwsz);
              }
              else
              {
                updated = 0;
                v40 = *(_QWORD *)(v13 + 16);
                if ( v40 )
                {
                  updated = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                              a3,
                              *(_QWORD *)(v13 + 16));
                  for ( j = 0LL; updated >= 0; ++j )
                  {
                    if ( j >= v40 )
                      break;
                    updated = SHStrDupW(*(LPCWSTR *)(*(_QWORD *)(v13 + 8) + 8 * j), &v54);
                    if ( updated >= 0 )
                    {
                      v44 = *((_QWORD *)a3 + 1);
                      updated = 0;
                      if ( v44 != *((_QWORD *)a3 + 3)
                        || (updated = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                                        a3,
                                        v44 + 1),
                            updated >= 0) )
                      {
                        v45 = (LPWSTR *)(*(_QWORD *)a3 + 8 * (*((_QWORD *)a3 + 1))++);
                        if ( v45 )
                          *v45 = v54;
                      }
                      if ( updated < 0 )
                        CoTaskMemFree(v54);
                    }
                  }
                }
              }
            }
          }
          goto LABEL_52;
        }
        v5 = lpCriticalSection;
      }
      v22 = (WCHAR *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      ppwsz = v22;
      v23 = (AssocCapabilityEntry *)v22;
      if ( v22 )
      {
        ppwsz = v22;
        *(_DWORD *)v22 = (_DWORD)v54 - 1;
        *((_QWORD *)v22 + 1) = 0LL;
        *((_QWORD *)v22 + 2) = 0LL;
        *((_QWORD *)v22 + 3) = 0LL;
        *((_QWORD *)v22 + 4) = 0LL;
        v24 = -1LL;
        do
          v12 = a2[++v24] == 0;
        while ( !v12 );
        updated = CByteHashTable::_AddUpdateItem(
                    (CByteHashTable *)v5[1].DebugInfo,
                    1,
                    (const unsigned __int8 *)a2,
                    2 * (int)v24 + 2,
                    (const unsigned __int8 *)&ppwsz,
                    8u,
                    pcbData,
                    0);
        if ( updated < 0 )
        {
          AssocCapabilityEntry::`scalar deleting destructor'(v23, v25);
        }
        else
        {
          v27 = lpCriticalSection[1].DebugInfo;
          do
            v12 = a2[++v10] == 0;
          while ( !v12 );
          Flink = v27->ProcessLocksList.Flink;
          v29 = 2 * v10 + 2;
          v13 = 0LL;
          if ( Flink )
          {
            if ( *(_QWORD *)&v27->Type )
            {
              v32 = (*(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, _QWORD))&v27->Type)(
                      a2,
                      v29,
                      HIDWORD(v27->CriticalSection));
              Flink = v27->ProcessLocksList.Flink;
            }
            else
            {
              v30 = CalculateZobelHash(a2, v29);
              v32 = v30 % v31;
            }
            v33 = (__int64 *)*((_QWORD *)&Flink->Flink + v32);
            if ( !v33 )
              goto LABEL_94;
            v34 = v27->EntryCount;
            while ( v29 != *((_DWORD *)v33 + 2) || memcmp_0(a2, (char *)v33 + v34, v29) )
            {
              v33 = (__int64 *)*v33;
              if ( !v33 )
                goto LABEL_94;
            }
            if ( LODWORD(v27->ProcessLocksList.Blink) == 8 )
            {
              updated = 0;
              v13 = *(__int64 *)((char *)v33 + HIDWORD(v27->ProcessLocksList.Blink));
            }
            else
            {
LABEL_94:
              updated = -2147319765;
            }
          }
          else
          {
            updated = -2147467259;
          }
        }
        if ( updated < 0 )
          goto LABEL_52;
        v4 = 0LL;
        goto LABEL_36;
      }
      updated = -2147024882;
LABEL_52:
      v41 = lpCriticalSection;
      goto LABEL_53;
    }
  }
  else
  {
    updated = -2147024362;
  }
  v50 = lpCriticalSection[1].DebugInfo;
  if ( v50 )
    CZeroInitNew::operator delete(v50, (const struct std::nothrow_t *)0x28);
  v41 = lpCriticalSection;
  lpCriticalSection[1].DebugInfo = 0LL;
LABEL_53:
  LeaveCriticalSection(v41);
  return (unsigned int)updated;
}
