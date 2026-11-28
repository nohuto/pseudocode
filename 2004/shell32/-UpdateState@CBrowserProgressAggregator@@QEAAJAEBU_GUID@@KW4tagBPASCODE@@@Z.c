/*
 * XREFs of ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x18003047C
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x180030410 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 * Callees:
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x18003057C (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x1800305E4 (-_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBrowserProgressAggregator::UpdateState(__int64 a1, const struct _GUID *a2, unsigned int a3, int a4)
{
  unsigned int v8; // r14d
  int Index; // eax
  _DWORD *ItemPtr; // rax
  _DWORD *v11; // rbx
  int v12; // ecx
  HWND v13; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v8 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex((CBrowserProgressAggregator *)a1, a2, a3);
  if ( Index == -1 )
    goto LABEL_7;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 120), Index);
  v11 = ItemPtr;
  v12 = ItemPtr[7];
  ItemPtr[7] = a4;
  if ( v12 == 1 )
  {
    if ( a4 != 1 )
      --*(_DWORD *)(a1 + 84);
    goto LABEL_10;
  }
  if ( a4 != 1 )
  {
LABEL_10:
    if ( a4 == 2 )
      ItemPtr[5] = ItemPtr[6];
    goto LABEL_5;
  }
  ++*(_DWORD *)(a1 + 84);
  ItemPtr[11] = GetTickCount();
  v11[10] = v11[5];
LABEL_5:
  CBrowserProgressAggregator::_StartOrStopTimer((CBrowserProgressAggregator *)a1);
  v13 = *(HWND *)(a1 + 72);
  v8 = 0;
  if ( v13 )
    PostMessageW(v13, 0x8000u, 0LL, 0LL);
LABEL_7:
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v8;
}
