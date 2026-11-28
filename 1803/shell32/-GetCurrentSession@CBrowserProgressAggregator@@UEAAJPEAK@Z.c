/*
 * XREFs of ?GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x18006A000
 * Callers:
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x18006A078 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBrowserProgressAggregator::GetCurrentSession(CBrowserProgressAggregator *this, unsigned int *a2)
{
  unsigned int v4; // edi
  struct _DSA *v5; // rcx
  int v6; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *a2 = 0;
  v4 = -2147418113;
  v5 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v5 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  if ( v6 > 0 )
  {
    v4 = 0;
    *a2 = *((_DWORD *)g_pfn_DSA_GetItemPtr(v5, 0) + 2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return v4;
}
