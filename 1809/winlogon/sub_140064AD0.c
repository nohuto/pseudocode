/*
 * XREFs of sub_140064AD0 @ 0x140064AD0
 * Callers:
 *     sub_14002F928 @ 0x14002F928 (sub_14002F928.c)
 *     sub_1400383EC @ 0x1400383EC (sub_1400383EC.c)
 *     sub_14005E08C @ 0x14005E08C (sub_14005E08C.c)
 *     sub_14005E3C8 @ 0x14005E3C8 (sub_14005E3C8.c)
 *     sub_14005E53C @ 0x14005E53C (sub_14005E53C.c)
 *     sub_14005F488 @ 0x14005F488 (sub_14005F488.c)
 *     sub_1400605B4 @ 0x1400605B4 (sub_1400605B4.c)
 *     sub_140070114 @ 0x140070114 (sub_140070114.c)
 *     sub_140070304 @ 0x140070304 (sub_140070304.c)
 *     sub_140070DD8 @ 0x140070DD8 (sub_140070DD8.c)
 *     sub_140072BA4 @ 0x140072BA4 (sub_140072BA4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_140064AD0(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
