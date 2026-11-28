/*
 * XREFs of sub_180229CAC @ 0x180229CAC
 * Callers:
 *     sub_180227A54 @ 0x180227A54 (sub_180227A54.c)
 *     sub_18022A184 @ 0x18022A184 (sub_18022A184.c)
 *     sub_18022AB6C @ 0x18022AB6C (sub_18022AB6C.c)
 *     sub_180268E9C @ 0x180268E9C (sub_180268E9C.c)
 * Callees:
 *     sub_18006426C @ 0x18006426C (sub_18006426C.c)
 *     sub_18006436C @ 0x18006436C (sub_18006436C.c)
 *     sub_18022A85C @ 0x18022A85C (sub_18022A85C.c)
 */

__int64 __fastcall sub_180229CAC(_QWORD *a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // esi

  v4 = 0;
  v5 = sub_18006436C((__int64)a1);
  if ( v5 >= 0 )
    v4 = sub_18022A85C(*a1, a2, 0LL);
  if ( (v5 == -2147024894 || !v4) && (int)sub_18006426C((__int64)a1) >= 0 )
    return (unsigned int)sub_18022A85C(a1[2], a2, 0LL);
  return v4;
}
