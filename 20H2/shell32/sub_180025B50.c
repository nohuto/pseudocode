/*
 * XREFs of sub_180025B50 @ 0x180025B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801265DC @ 0x1801265DC (sub_1801265DC.c)
 */

char __fastcall sub_180025B50(__int64 a1)
{
  char v2; // bl
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  sub_1801265DC(&lpCriticalSection, a1 + 48);
  v2 = *(_BYTE *)(a1 + 104);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v2;
}
