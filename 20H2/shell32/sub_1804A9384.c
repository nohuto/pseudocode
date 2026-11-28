/*
 * XREFs of sub_1804A9384 @ 0x1804A9384
 * Callers:
 *     sub_1804A93B4 @ 0x1804A93B4 (sub_1804A93B4.c)
 *     sub_1804A94F0 @ 0x1804A94F0 (sub_1804A94F0.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall sub_1804A9384(__int64 a1)
{
  ULONGLONG result; // rax
  ULONGLONG TickCount64; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 16) )
  {
    TickCount64 = GetTickCount64();
    *(_QWORD *)(a1 + 8) = TickCount64;
    return TickCount64 - *(_QWORD *)a1;
  }
  return result;
}
