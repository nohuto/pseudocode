/*
 * XREFs of sub_140055BA8 @ 0x140055BA8
 * Callers:
 *     sub_14002F928 @ 0x14002F928 (sub_14002F928.c)
 *     sub_140037004 @ 0x140037004 (sub_140037004.c)
 *     sub_1400370B0 @ 0x1400370B0 (sub_1400370B0.c)
 *     sub_1400372D0 @ 0x1400372D0 (sub_1400372D0.c)
 *     sub_140053040 @ 0x140053040 (sub_140053040.c)
 *     sub_14005E3C8 @ 0x14005E3C8 (sub_14005E3C8.c)
 *     sub_14005E53C @ 0x14005E53C (sub_14005E53C.c)
 *     sub_14005EC78 @ 0x14005EC78 (sub_14005EC78.c)
 *     sub_14005F488 @ 0x14005F488 (sub_14005F488.c)
 *     sub_14006CC88 @ 0x14006CC88 (sub_14006CC88.c)
 *     sub_140070304 @ 0x140070304 (sub_140070304.c)
 *     sub_140072ACC @ 0x140072ACC (sub_140072ACC.c)
 *     sub_140072BA4 @ 0x140072BA4 (sub_140072BA4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_140055BA8(HKEY *a1, HKEY a2)
{
  HKEY v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
