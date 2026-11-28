/*
 * XREFs of sub_1801F0690 @ 0x1801F0690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EEA60 @ 0x1801EEA60 (sub_1801EEA60.c)
 *     sub_180510520 @ 0x180510520 (sub_180510520.c)
 */

__int64 __fastcall sub_1801F0690(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // ebx

  if ( a3 != 1 )
    return sub_180510520(a1, a2, a3);
  v6 = 0;
  if ( GetKeyState(16) >= 0 && GetKeyState(a3 + 17) >= 0 )
    return sub_180510520(a1, a2, a3);
  LOBYTE(v6) = GetKeyState(16) < 0;
  return sub_1801EEA60(a1, v6 + 1);
}
