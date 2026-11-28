/*
 * XREFs of sub_1803F31FC @ 0x1803F31FC
 * Callers:
 *     sub_1803F327C @ 0x1803F327C (sub_1803F327C.c)
 *     sub_1803F3340 @ 0x1803F3340 (sub_1803F3340.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F31FC(__int64 a1)
{
  __int64 v2; // rcx

  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = off_1805C4228;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  v2 = qword_1806D67F0;
  *(_DWORD *)(a1 + 116) = 1;
  *(_QWORD *)a1 = &off_1805C41F0;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
