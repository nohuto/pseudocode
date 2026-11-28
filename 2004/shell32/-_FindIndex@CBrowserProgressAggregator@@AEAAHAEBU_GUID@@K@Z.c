/*
 * XREFs of ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x1800305E4
 * Callers:
 *     ?Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z @ 0x180030118 (-Unregister@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@K@Z.c)
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x18003047C (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x1803CEE18 (-UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBrowserProgressAggregator::_FindIndex(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        int a3)
{
  unsigned int v3; // edi
  int i; // ebx
  struct _DSA *v8; // rcx
  int v9; // eax
  _QWORD *ItemPtr; // rcx
  __int64 v11; // rax

  v3 = -1;
  for ( i = 0; ; ++i )
  {
    v8 = (struct _DSA *)*((_QWORD *)this + 15);
    v9 = v8 ? *(_DWORD *)v8 : 0;
    if ( i >= v9 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v8, i);
    v11 = *(_QWORD *)&a2->Data1 - *ItemPtr;
    if ( !v11 )
      v11 = *(_QWORD *)a2->Data4 - ItemPtr[1];
    if ( !v11 && a3 == *((_DWORD *)ItemPtr + 4) )
      return (unsigned int)i;
  }
  return v3;
}
