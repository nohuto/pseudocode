/*
 * XREFs of sub_18056BF10 @ 0x18056BF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 */

__int64 __fastcall sub_18056BF10(__int64 a1)
{
  __int64 v2; // rbx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_1801265DC(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 48));
  v2 = *(_QWORD *)(a1 + 88);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
