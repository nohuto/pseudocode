/*
 * XREFs of sub_18001AD80 @ 0x18001AD80
 * Callers:
 *     sub_18001AB40 @ 0x18001AB40 (sub_18001AB40.c)
 * Callees:
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 */

_OWORD *__fastcall sub_18001AD80(__int64 a1, _OWORD *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_1801265DC(&lpCriticalSection, a1 + 48);
  v4 = lpCriticalSection;
  *a2 = *(_OWORD *)(a1 + 24);
  if ( v4 )
    LeaveCriticalSection(v4);
  return a2;
}
