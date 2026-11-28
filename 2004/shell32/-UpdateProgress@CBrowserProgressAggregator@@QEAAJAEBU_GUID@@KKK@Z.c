/*
 * XREFs of ?UpdateProgress@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KKK@Z @ 0x1803CEE18
 * Callers:
 *     ?UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z @ 0x1803CEEE0 (-UpdateProgress@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KKK@Z.c)
 * Callees:
 *     ?_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z @ 0x1800305E4 (-_FindIndex@CBrowserProgressAggregator@@AEAAHAEBU_GUID@@K@Z.c)
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBrowserProgressAggregator::UpdateProgress(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  unsigned int v9; // esi
  int Index; // eax
  _DWORD *ItemPtr; // rax
  HWND v12; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v9 = -2147024809;
  Index = CBrowserProgressAggregator::_FindIndex(this, a2, a3);
  if ( Index != -1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 15), Index);
    v9 = 0;
    ItemPtr[5] = a4;
    ItemPtr[6] = a5;
    v12 = (HWND)*((_QWORD *)this + 9);
    if ( v12 )
      PostMessageW(v12, 0x8000u, 0LL, 0LL);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return v9;
}
