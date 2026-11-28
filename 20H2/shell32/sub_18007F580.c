/*
 * XREFs of sub_18007F580 @ 0x18007F580
 * Callers:
 *     sub_1800164F0 @ 0x1800164F0 (sub_1800164F0.c)
 *     sub_18007D7C8 @ 0x18007D7C8 (sub_18007D7C8.c)
 *     sub_18007DD88 @ 0x18007DD88 (sub_18007DD88.c)
 *     sub_18007E30C @ 0x18007E30C (sub_18007E30C.c)
 *     sub_18007E47C @ 0x18007E47C (sub_18007E47C.c)
 *     sub_18007E8E0 @ 0x18007E8E0 (sub_18007E8E0.c)
 *     sub_18007F550 @ 0x18007F550 (sub_18007F550.c)
 *     sub_18007FAF4 @ 0x18007FAF4 (sub_18007FAF4.c)
 *     sub_180081BCC @ 0x180081BCC (sub_180081BCC.c)
 *     sub_180584B5C @ 0x180584B5C (sub_180584B5C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18007F580(__int64 a1)
{
  char result; // al

  result = 0;
  if ( *(_QWORD *)(a1 + 96) )
  {
    if ( *(_QWORD *)(a1 + 96) != a1 )
      return 1;
  }
  return result;
}
