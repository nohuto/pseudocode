/*
 * XREFs of sub_180368C40 @ 0x180368C40
 * Callers:
 *     sub_180133BF0 @ 0x180133BF0 (sub_180133BF0.c)
 *     sub_180133C00 @ 0x180133C00 (sub_180133C00.c)
 *     sub_180133C10 @ 0x180133C10 (sub_180133C10.c)
 *     sub_180133C20 @ 0x180133C20 (sub_180133C20.c)
 *     sub_18036716C @ 0x18036716C (sub_18036716C.c)
 * Callees:
 *     sub_180366E6C @ 0x180366E6C (sub_180366E6C.c)
 */

__int64 __fastcall sub_180368C40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_180366E6C((LPVOID)a1);
  return v1;
}
