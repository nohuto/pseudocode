/*
 * XREFs of ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800AB9B4
 * Callers:
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180054440 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800AB1B0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1801A5070 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x180033F7C (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180034C20 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x180036CD0 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x180045788 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x180048CFC (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     EnumerateCapableProtocolProgIds @ 0x180049390 (EnumerateCapableProtocolProgIds.c)
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x180093ED8 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800A8A1C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x1800ABDDC (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABE58 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1800ABE94 (-CopyProgIds@AssocCapabilityEntry@@QEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x18040391C (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CUrlCapabilityCache::EnsureEntry(
        CUrlCapabilityCache *this,
        unsigned __int8 *a2,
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
  unsigned int v15; // eax
  int *v16; // r9
  __int64 *v17; // rbx
  int ValueWorker; // eax
  AssocCapabilityEntry *v19; // rsi
  __int64 v20; // rax
  unsigned int v21; // edx
  int updated; // ebx
  PRTL_CRITICAL_SECTION_DEBUG v23; // rsi
  unsigned int v24; // r12d
  __int64 *v25; // rbx
  int *v26; // r9
  __int64 v27; // r14
  int v28; // eax
  unsigned __int64 v29; // rdx
  __int64 v30; // rdx
  LPWSTR *v31; // rcx
  __int64 EntryCount; // r14
  _RTL_CRITICAL_SECTION_DEBUG *v34; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  void *pvData; // [rsp+28h] [rbp-48h]
  void *pvDataa; // [rsp+28h] [rbp-48h]
  unsigned __int8 *pcbData; // [rsp+30h] [rbp-40h]
  int Value; // [rsp+44h] [rbp-2Ch]
  unsigned int Size; // [rsp+48h] [rbp-28h]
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
  if ( !v5[1].DebugInfo )
  {
    v34 = (_RTL_CRITICAL_SECTION_DEBUG *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v34 )
    {
      *(_QWORD *)&v34->Type = 0LL;
      v34->CriticalSection = 0LL;
      v34->ProcessLocksList.Flink = 0LL;
      v34->ProcessLocksList.Blink = 0LL;
      *(_QWORD *)&v34->EntryCount = 0LL;
    }
    else
    {
      v34 = 0LL;
    }
    v5[1].DebugInfo = v34;
    if ( !v34 )
      goto LABEL_63;
    updated = CByteHashTable::Create((CByteHashTable *)v34, 0x1Fu, 8, 2u, 8u, 0LL);
    if ( updated < 0 )
    {
      DebugInfo = v5[1].DebugInfo;
      if ( DebugInfo )
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(DebugInfo);
      v5[1].DebugInfo = 0LL;
      goto LABEL_40;
    }
  }
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)&a2[2 * v10] );
  v11 = v5[1].DebugInfo;
  v12 = (unsigned int)(2 * v10 + 2);
  v13 = 0LL;
  Size = 2 * v10 + 2;
  ppwsz = 0LL;
  Flink = v11->ProcessLocksList.Flink;
  if ( Flink )
  {
    if ( *(_QWORD *)&v11->Type )
    {
      v15 = (*(__int64 (__fastcall **)(unsigned __int8 *, unsigned __int64, _QWORD))&v11->Type)(
              a2,
              v12,
              HIDWORD(v11->CriticalSection));
      Flink = v11->ProcessLocksList.Flink;
    }
    else
    {
      v15 = (unsigned int)CalculateZobelHash(a2, v12) % HIDWORD(v11->CriticalSection);
    }
    v17 = (__int64 *)*((_QWORD *)&Flink->Flink + v15);
    if ( v17 )
    {
      EntryCount = v11->EntryCount;
      do
      {
        if ( Size == *((_DWORD *)v17 + 2) && !memcmp_0(a2, (char *)v17 + EntryCount, Size) )
          break;
        v17 = (__int64 *)*v17;
      }
      while ( v17 );
      v6 = *(struct CSimpleCaseInsensitiveOrdinalStringArray **)Src;
    }
    LODWORD(pvData) = 8;
    ValueWorker = CByteHashTable::_GetValueWorker(
                    (CByteHashTable *)v11,
                    (struct CByteHashTable::BHASHENTRY *)v17,
                    0LL,
                    v16,
                    (unsigned __int8 *)&ppwsz,
                    (size_t)pvData);
    v13 = ppwsz;
    if ( ValueWorker >= 0 )
      goto LABEL_27;
  }
  v19 = (AssocCapabilityEntry *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v19 )
  {
    *(_DWORD *)v19 = Value - 1;
    *((_QWORD *)v19 + 1) = 0LL;
    *((_QWORD *)v19 + 2) = 0LL;
    *((_QWORD *)v19 + 3) = 0LL;
    *((_QWORD *)v19 + 4) = 0LL;
  }
  else
  {
    v19 = 0LL;
  }
  if ( !v19 )
  {
LABEL_63:
    updated = -2147024882;
    goto LABEL_40;
  }
  *(_QWORD *)Src = v19;
  v20 = -1LL;
  do
    ++v20;
  while ( *(_WORD *)&a2[2 * v20] );
  updated = CByteHashTable::_AddUpdateItem(
              (CByteHashTable *)v5[1].DebugInfo,
              1,
              a2,
              (int *)(unsigned int)(2 * v20 + 2),
              Src,
              8u,
              pcbData,
              0);
  if ( updated < 0 )
  {
    AssocCapabilityEntry::`scalar deleting destructor'(v19, v21);
  }
  else
  {
    do
      ++v9;
    while ( *(_WORD *)&a2[2 * v9] );
    v23 = v5[1].DebugInfo;
    v24 = 2 * v9 + 2;
    v13 = 0LL;
    ppwsz = 0LL;
    if ( v23->ProcessLocksList.Flink )
    {
      v25 = (__int64 *)*((_QWORD *)&v23->ProcessLocksList.Flink->Flink
                       + (unsigned int)CByteHashTable::_CalculateHashKey(
                                         (CByteHashTable *)v23,
                                         a2,
                                         v24,
                                         HIDWORD(v23->CriticalSection)));
      if ( v25 )
      {
        v27 = v23->EntryCount;
        do
        {
          if ( v24 == *((_DWORD *)v25 + 2) && !memcmp_0(a2, (char *)v25 + v27, v24) )
            break;
          v25 = (__int64 *)*v25;
        }
        while ( v25 );
      }
      LODWORD(pvDataa) = 8;
      v28 = CByteHashTable::_GetValueWorker(
              (CByteHashTable *)v23,
              (struct CByteHashTable::BHASHENTRY *)v25,
              0LL,
              v26,
              (unsigned __int8 *)&ppwsz,
              (size_t)pvDataa);
      v13 = ppwsz;
      updated = v28;
    }
    else
    {
      updated = -2147467259;
    }
  }
  if ( updated >= 0 )
  {
LABEL_27:
    if ( *(_DWORD *)v13 != Value || a4 )
    {
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)(v13 + 4));
      if ( !SHRegGetValueW(HKEY_CLASSES_ROOT, (LPCWSTR)a2, L"URL Protocol", 0xFFFF, 0LL, 0LL, 0LL) )
        EnumerateCapableProtocolProgIds((LPCWSTR)a2, (struct CSimpleCaseInsensitiveOrdinalStringArray *)(v13 + 4));
      *(_DWORD *)v13 = Value;
    }
    v29 = *((_QWORD *)v13 + 2);
    if ( v29 > 0x7FFFFFFF )
      v29 = 0x7FFFFFFFLL;
    updated = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                (__int64)v6,
                v29 + 1);
    if ( updated >= 0 )
    {
      updated = SHStrDupW((LPCWSTR)a2, &ppwsz);
      if ( updated >= 0 )
      {
        v30 = *((_QWORD *)v6 + 1);
        updated = 0;
        if ( v30 != *((_QWORD *)v6 + 3)
          || (updated = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                          (__int64)v6,
                          v30 + 1),
              updated >= 0) )
        {
          v31 = (LPWSTR *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 1))++);
          if ( v31 )
            *v31 = ppwsz;
        }
        if ( updated < 0 )
          CoTaskMemFree(ppwsz);
        else
          updated = AssocCapabilityEntry::CopyProgIds((AssocCapabilityEntry *)v13, v6);
      }
    }
  }
LABEL_40:
  LeaveCriticalSection(v5);
  return (unsigned int)updated;
}
