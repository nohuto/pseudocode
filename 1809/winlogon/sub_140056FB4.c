/*
 * XREFs of sub_140056FB4 @ 0x140056FB4
 * Callers:
 *     sub_140056FE0 @ 0x140056FE0 (sub_140056FE0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_140056FB4(__int64 a1)
{
  bool v1; // zf
  __int64 (__fastcall **v2)(void *); // rax

  v1 = *(_DWORD *)(a1 + 56) == 0;
  v2 = &off_140082280;
  *(_QWORD *)a1 = &off_140082280;
  if ( !v1 )
    LODWORD(v2) = RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return (int)v2;
}
