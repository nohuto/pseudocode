/*
 * XREFs of sub_140057448 @ 0x140057448
 * Callers:
 *     sub_14005DE54 @ 0x14005DE54 (sub_14005DE54.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140057448(__int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v2; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v2 = a1;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  LODWORD(v2) = *(_DWORD *)(v2 + 96);
  RtlLeaveCriticalSection(v1);
  return (unsigned int)v2;
}
