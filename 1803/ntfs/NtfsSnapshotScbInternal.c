/*
 * XREFs of NtfsSnapshotScbInternal @ 0x1C0019B50
 * Callers:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostWriteProcessing @ 0x1C000DD28 (NtfsPostWriteProcessing.c)
 *     NtfsSnapshotScb @ 0x1C0019B2C (NtfsSnapshotScb.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C002B4C8 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsZeroDaxRange @ 0x1C003C390 (NtfsZeroDaxRange.c)
 *     NtfsAllocateAttribute @ 0x1C00ED0C0 (NtfsAllocateAttribute.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 */

_SLIST_ENTRY *__fastcall NtfsSnapshotScbInternal(_QWORD *a1, __int64 a2, char a3)
{
  _SLIST_ENTRY *v3; // rsi
  int v4; // ebp
  _SLIST_ENTRY *result; // rax
  _QWORD *v8; // rcx
  PSLIST_ENTRY v9; // rdx
  _SLIST_ENTRY *v10; // rax
  _SLIST_ENTRY *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rax
  unsigned int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // ecx
  _QWORD *v21; // rax
  _SLIST_ENTRY *v22; // r9
  unsigned int v23; // r8d
  _SLIST_ENTRY **i; // rdx

  v3 = (_SLIST_ENTRY *)(a1 + 30);
  v4 = 0;
  result = (_SLIST_ENTRY *)a1[30];
  v8 = 0LL;
  if ( result != v3 )
  {
    while ( *((_WORD *)&result[-1].Next + 4) != 1831 )
    {
      result = result->Next;
      if ( result == v3 )
        goto LABEL_2;
    }
    v8 = &result[-1].Next + 1;
  }
LABEL_2:
  if ( (a3 || (*(_DWORD *)(a2 + 184) & 0x200) != 0) && !*(_QWORD *)(a2 + 480) )
  {
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 176) + 72LL)
      || (result = *(_SLIST_ENTRY **)(a2 + 168), *((_QWORD *)&result[4].Next + 1)) )
    {
      if ( v8 )
      {
        ++dword_1C008C6D4;
        v9 = ExpInterlockedPopEntrySList(&NtfsScbSnapshotLookasideList);
        if ( !v9 )
        {
          ++dword_1C008C6D8;
          v9 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C008C6F0)(
                               (unsigned int)dword_1C008C6E4,
                               (unsigned int)dword_1C008C6EC,
                               (unsigned int)dword_1C008C6E8);
        }
      }
      else
      {
        v9 = (PSLIST_ENTRY)(a1 + 58);
      }
      LODWORD(v9->Next) = 6817575;
      v10 = (_SLIST_ENTRY *)(&v9->Next + 1);
      v11 = (_SLIST_ENTRY *)*((_QWORD *)&v3->Next + 1);
      if ( v11->Next != v3 )
        __fastfail(3u);
      v10->Next = v3;
      v9[1].Next = v11;
      v11->Next = v10;
      *((_QWORD *)&v3->Next + 1) = v10;
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
      {
        *((_QWORD *)&v9[1].Next + 1) = *(_QWORD *)(a2 + 24);
        v9[2].Next = *(_SLIST_ENTRY **)(a2 + 32);
        *((_QWORD *)&v9[2].Next + 1) = *(_QWORD *)(a2 + 40);
        v9[3].Next = *(_SLIST_ENTRY **)(a2 + 448);
        v12 = *(_QWORD *)(a2 + 456);
      }
      else
      {
        *((_QWORD *)&v9[1].Next + 1) = 0LL;
        v9[2].Next = 0LL;
        *((_QWORD *)&v9[2].Next + 1) = 0LL;
        if ( *(_BYTE *)(a2 + 444) != 0 || (*(_BYTE *)(a2 + 496) & 1) != 0 )
          v9[3].Next = 0LL;
        v12 = 0LL;
      }
      *((_QWORD *)&v9[3].Next + 1) = v12;
      v9[4].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
      v9[5].Next = (_SLIST_ENTRY *)a2;
      *((_QWORD *)&v9[4].Next + 1) = 0LL;
      *((_DWORD *)&v9[5].Next + 2) = *(_DWORD *)(a2 + 184) & 0x208;
      v13 = *(_QWORD *)(a2 + 176);
      *(_QWORD *)(a2 + 480) = v9;
      if ( a2 == *(_QWORD *)(v13 + 48) || a2 == *(_QWORD *)(v13 + 200) )
      {
        FsRtlTruncateLargeMcb((PLARGE_MCB)(a2 + 608), 0LL);
        FsRtlTruncateLargeMcb((PLARGE_MCB)(a2 + 640), 0LL);
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != a1[7] )
      {
        v14 = a1[13];
        if ( a2 != *(_QWORD *)(v14 + 56) )
        {
          v15 = *(_QWORD *)(a2 + 168);
          v16 = a1 + 5;
          v17 = 0;
          while ( *v16 != v15 )
          {
            ++v17;
            ++v16;
            if ( v17 >= 2 )
            {
              v20 = 0;
              v21 = (_QWORD *)(v14 + 40);
              while ( *v21 != v15 )
              {
                ++v20;
                ++v21;
                if ( v20 >= 2 )
                {
                  result = *(_SLIST_ENTRY **)(a2 + 480);
                  result[6].Next = 0LL;
                  goto LABEL_19;
                }
              }
              break;
            }
          }
        }
      }
      result = *(_SLIST_ENTRY **)(a2 + 480);
      result[6].Next = (_SLIST_ENTRY *)a1;
    }
  }
LABEL_19:
  v18 = *(_QWORD *)(a2 + 480);
  if ( v18 )
  {
    v19 = a1[13];
    if ( *(_QWORD *)(v18 + 96) != v19 )
    {
      if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != a1[7] && a2 != *(_QWORD *)(v19 + 56) )
      {
        v22 = *(_SLIST_ENTRY **)(a2 + 168);
        result = (_SLIST_ENTRY *)(a1 + 5);
        v23 = 0;
        while ( result->Next != v22 )
        {
          ++v23;
          result = (_SLIST_ENTRY *)((char *)result + 8);
          if ( v23 >= 2 )
          {
            for ( i = (_SLIST_ENTRY **)(v19 + 40); *i != v22; ++i )
            {
              if ( (unsigned int)++v4 >= 2 )
                return result;
            }
            break;
          }
        }
      }
      *(_QWORD *)(v18 + 96) = a1;
    }
  }
  return result;
}
