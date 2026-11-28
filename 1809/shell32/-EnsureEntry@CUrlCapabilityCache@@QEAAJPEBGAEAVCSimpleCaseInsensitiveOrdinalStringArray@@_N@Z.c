/*
 * XREFs of ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18005C128
 * Callers:
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18005B5B8 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800CCEDC (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1801A2FB0 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18005B428 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18005C624 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18005C7F8 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18005C83C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18006F0C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800ABF70 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1800AF590 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x1800BC4C4 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     EnumerateCapableProtocolProgIds @ 0x1800C4028 (EnumerateCapableProtocolProgIds.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x1801228EA (memcmp_0.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x18040432C (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUrlCapabilityCache::EnsureEntry(
        CUrlCapabilityCache *this,
        const unsigned __int16 *a2,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a3,
        char a4)
{
  __int64 v4; // rax
  LPCRITICAL_SECTION v5; // r13
  struct CSimpleCaseInsensitiveOrdinalStringArray *v6; // rdi
  unsigned __int64 v8; // rbx
  __int64 v9; // r12
  __int64 v10; // rax
  PRTL_CRITICAL_SECTION_DEBUG v11; // rsi
  unsigned __int64 v12; // rdx
  LPWSTR v13; // r14
  _LIST_ENTRY *Flink; // rbx
  signed int ValueWorker; // eax
  unsigned int v16; // eax
  int *v17; // r9
  int v18; // r11d
  __int64 *v19; // rbx
  AssocCapabilityEntry *v20; // rsi
  signed int updated; // ebx
  __int64 v22; // rax
  unsigned int v23; // edx
  PRTL_CRITICAL_SECTION_DEBUG v24; // rsi
  unsigned int v25; // r12d
  __int64 *i; // rbx
  int *v27; // r9
  BOOL v28; // eax
  signed int v29; // eax
  unsigned __int64 v30; // rdx
  __int64 v31; // rdx
  LPWSTR *v32; // rdx
  unsigned __int64 v33; // r15
  unsigned __int64 j; // rsi
  __int64 v36; // rdx
  LPWSTR *v37; // rdx
  int v38; // eax
  int v39; // eax
  _RTL_CRITICAL_SECTION_DEBUG *v40; // rax
  _RTL_CRITICAL_SECTION_DEBUG *v41; // rsi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  void *pvData; // [rsp+28h] [rbp-48h]
  void *pvDataa; // [rsp+28h] [rbp-48h]
  unsigned __int8 *pcbData; // [rsp+30h] [rbp-40h]
  int Value; // [rsp+44h] [rbp-2Ch]
  LPWSTR v48; // [rsp+48h] [rbp-28h] BYREF
  LPWSTR ppwsz; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int8 Src[8]; // [rsp+58h] [rbp-18h] BYREF

  v4 = *((_QWORD *)a3 + 1);
  v5 = g_pUrlCapabilityCache;
  v6 = a3;
  *(_QWORD *)Src = a3;
  if ( v4 )
  {
    v8 = 0LL;
    do
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)v6 + 8 * v8++));
    while ( v8 < *((_QWORD *)v6 + 1) );
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(v6);
  }
  EnterCriticalSection(v5);
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS);
  if ( v5[1].DebugInfo )
    goto LABEL_6;
  v40 = (_RTL_CRITICAL_SECTION_DEBUG *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v41 = v40;
  if ( v40 )
  {
    memset_0(v40, 0, 0x28uLL);
    *(_QWORD *)&v41->Type = 0LL;
    v41->CriticalSection = 0LL;
    v41->ProcessLocksList.Flink = 0LL;
    v41->ProcessLocksList.Blink = 0LL;
    *(_QWORD *)&v41->EntryCount = 0LL;
  }
  else
  {
    v41 = 0LL;
  }
  v5[1].DebugInfo = v41;
  updated = v41 == 0LL ? 0x8007000E : 0;
  if ( !v41 )
  {
LABEL_71:
    if ( updated < 0 )
      goto LABEL_44;
    goto LABEL_6;
  }
  updated = CByteHashTable::Create((CByteHashTable *)v41, 0x1Fu, 8u, 2u, 8u, 0LL);
  if ( updated < 0 )
  {
    DebugInfo = v5[1].DebugInfo;
    if ( DebugInfo )
      CZeroInitNew::operator delete(DebugInfo);
    v5[1].DebugInfo = 0LL;
    goto LABEL_71;
  }
LABEL_6:
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  v11 = v5[1].DebugInfo;
  v12 = (unsigned int)(2 * v10 + 2);
  v13 = 0LL;
  LODWORD(ppwsz) = 2 * v10 + 2;
  v48 = 0LL;
  Flink = v11->ProcessLocksList.Flink;
  ValueWorker = Flink == 0LL ? 0x80004005 : 0;
  if ( Flink )
  {
    if ( *(_QWORD *)&v11->Type )
    {
      v16 = (*(__int64 (__fastcall **)(const unsigned __int16 *, unsigned __int64, _QWORD))&v11->Type)(
              a2,
              v12,
              HIDWORD(v11->CriticalSection));
      Flink = v11->ProcessLocksList.Flink;
      v18 = 0;
    }
    else
    {
      v16 = CalculateZobelHash(a2, v12) % HIDWORD(v11->CriticalSection);
    }
    v19 = (__int64 *)*((_QWORD *)&Flink->Flink + v16);
    if ( v19 )
    {
      do
      {
        v38 = v18;
        LOBYTE(v38) = (_DWORD)ppwsz == *((_DWORD *)v19 + 2);
        if ( (_DWORD)ppwsz == *((_DWORD *)v19 + 2) )
        {
          v39 = memcmp_0(a2, (char *)v19 + v11->EntryCount, (unsigned int)ppwsz);
          v18 = 0;
          if ( !v39 )
            break;
          v38 = 0;
        }
        if ( v38 )
          break;
        v19 = (__int64 *)*v19;
      }
      while ( v19 );
      v6 = *(struct CSimpleCaseInsensitiveOrdinalStringArray **)Src;
    }
    LODWORD(pvData) = 8;
    ValueWorker = CByteHashTable::_GetValueWorker(
                    (CByteHashTable *)v11,
                    (struct CByteHashTable::BHASHENTRY *)v19,
                    0LL,
                    v17,
                    (unsigned __int8 *)&v48,
                    (size_t)pvData);
    v13 = v48;
  }
  if ( ValueWorker >= 0 )
    goto LABEL_60;
  v20 = (AssocCapabilityEntry *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v20 )
  {
    *(_DWORD *)v20 = Value - 1;
    *((_QWORD *)v20 + 1) = 0LL;
    *((_QWORD *)v20 + 2) = 0LL;
    *((_QWORD *)v20 + 3) = 0LL;
    *((_QWORD *)v20 + 4) = 0LL;
  }
  else
  {
    v20 = 0LL;
  }
  if ( v20 )
  {
    *(_QWORD *)Src = v20;
    v22 = -1LL;
    do
      ++v22;
    while ( a2[v22] );
    updated = CByteHashTable::_AddUpdateItem(
                (CByteHashTable *)v5[1].DebugInfo,
                1,
                (const unsigned __int8 *)a2,
                (int *)(unsigned int)(2 * v22 + 2),
                Src,
                8u,
                pcbData,
                0);
    if ( updated < 0 )
    {
      AssocCapabilityEntry::`scalar deleting destructor'(v20, v23);
    }
    else
    {
      do
        ++v9;
      while ( a2[v9] );
      v24 = v5[1].DebugInfo;
      v25 = 2 * v9 + 2;
      v13 = 0LL;
      v48 = 0LL;
      updated = v24->ProcessLocksList.Flink == 0LL ? 0x80004005 : 0;
      if ( v24->ProcessLocksList.Flink )
      {
        for ( i = (__int64 *)*((_QWORD *)&v24->ProcessLocksList.Flink->Flink
                             + CByteHashTable::_CalculateHashKey(
                                 (CByteHashTable *)v24,
                                 (const unsigned __int8 *)a2,
                                 v25,
                                 HIDWORD(v24->CriticalSection))); i; i = (__int64 *)*i )
        {
          v28 = v25 == *((_DWORD *)i + 2);
          if ( v25 == *((_DWORD *)i + 2) )
          {
            if ( !memcmp_0(a2, (char *)i + v24->EntryCount, v25) )
              break;
            v28 = 0;
          }
          if ( v28 )
            break;
        }
        LODWORD(pvDataa) = 8;
        v29 = CByteHashTable::_GetValueWorker(
                (CByteHashTable *)v24,
                (struct CByteHashTable::BHASHENTRY *)i,
                0LL,
                v27,
                (unsigned __int8 *)&v48,
                (size_t)pvDataa);
        v13 = v48;
        updated = v29;
      }
    }
  }
  else
  {
    updated = -2147024882;
  }
  if ( updated >= 0 )
  {
LABEL_60:
    if ( *(_DWORD *)v13 != Value || a4 )
    {
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v13 + 4);
      if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, a2, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) )
        EnumerateCapableProtocolProgIds(a2, (struct CSimpleCaseInsensitiveOrdinalStringArray *)(v13 + 4));
      *(_DWORD *)v13 = Value;
    }
    v30 = *((_QWORD *)v13 + 2);
    if ( v30 > 0x7FFFFFFF )
      v30 = 0x7FFFFFFFLL;
    updated = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                v6,
                v30 + 1);
    if ( updated >= 0 )
    {
      updated = SHStrDupW(a2, &ppwsz);
      if ( updated >= 0 )
      {
        v31 = *((_QWORD *)v6 + 1);
        updated = 0;
        if ( v31 != *((_QWORD *)v6 + 3)
          || (updated = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                          v6,
                          v31 + 1),
              updated >= 0) )
        {
          v32 = (LPWSTR *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 1))++);
          if ( v32 )
            *v32 = ppwsz;
        }
        if ( updated < 0 )
        {
          CoTaskMemFree(ppwsz);
        }
        else
        {
          v33 = *((_QWORD *)v13 + 2);
          updated = 0;
          if ( v33 )
          {
            updated = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                        v6,
                        *((_QWORD *)v13 + 2));
            for ( j = 0LL; updated >= 0; ++j )
            {
              if ( j >= v33 )
                break;
              updated = SHStrDupW(*(LPCWSTR *)(*((_QWORD *)v13 + 1) + 8 * j), &v48);
              if ( updated >= 0 )
              {
                v36 = *((_QWORD *)v6 + 1);
                updated = 0;
                if ( v36 != *((_QWORD *)v6 + 3)
                  || (updated = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                                  v6,
                                  v36 + 1),
                      updated >= 0) )
                {
                  v37 = (LPWSTR *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 1))++);
                  if ( v37 )
                    *v37 = v48;
                }
                if ( updated < 0 )
                  CoTaskMemFree(v48);
              }
            }
          }
        }
      }
    }
  }
LABEL_44:
  LeaveCriticalSection(v5);
  return (unsigned int)updated;
}
