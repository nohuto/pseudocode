/*
 * XREFs of StmpFreeChunks @ 0x1800EEB74
 * Callers:
 *     StmCoalesceChunks @ 0x1800EE800 (StmCoalesceChunks.c)
 *     StmDeinitialize @ 0x1800EE8F0 (StmDeinitialize.c)
 *     PerfpEnumerateInstances @ 0x1800EF960 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x1800F016C (PerfpNotifyAndCollect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall StmpFreeChunks(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax

  while ( 1 )
  {
    v2 = *(_QWORD **)a1;
    if ( *(_QWORD *)a1 == a1 )
      break;
    if ( v2[1] != a1 || (v3 = *v2, *(_QWORD **)(*v2 + 8LL) != v2) )
      __fastfail(3u);
    *(_QWORD *)a1 = v3;
    *(_QWORD *)(v3 + 8) = a1;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(a1 + 40))(v2, *(_QWORD *)(a1 + 48));
  }
}
