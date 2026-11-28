/*
 * XREFs of ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ @ 0x1801074C8
 * Callers:
 *     ?_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ @ 0x1800865A4 (-_ResetProgressOnSessionChange@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x180107480 (-CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrowserProgressAggregator::CancelProgressUI(CBrowserProgressAggregator *this)
{
  int *v2; // rax
  int v3; // ecx
  bool v4; // zf
  HWND v5; // rcx
  HWND v6; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v2 = (int *)*((_QWORD *)this + 15);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = v3 == 0;
  v5 = (HWND)*((_QWORD *)this + 13);
  *((_DWORD *)this + 24) = !v4;
  if ( v5 )
    PostMessageW(v5, *((_DWORD *)this + 28), 0x2710uLL, 10000LL);
  v6 = (HWND)*((_QWORD *)this + 9);
  if ( v6 )
    PostMessageW(v6, 0x8000u, 0LL, 0LL);
  *((_DWORD *)this + 23) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return 0LL;
}
