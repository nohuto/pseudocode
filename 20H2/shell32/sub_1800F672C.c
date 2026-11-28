/*
 * XREFs of sub_1800F672C @ 0x1800F672C
 * Callers:
 *     sub_1800F6664 @ 0x1800F6664 (sub_1800F6664.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800F6788 @ 0x1800F6788 (sub_1800F6788.c)
 */

__int64 __fastcall sub_1800F672C(__int64 a1, __int64 a2, _BYTE *a3, _QWORD *a4, _QWORD *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0LL;
  *a5 = 0LL;
  *a3 = 0;
  v7 = sub_1800F6788((unsigned int)a2, a2, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_18006CA9C((int)retaddr, 491, (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h", v7);
    return v8;
  }
  else
  {
    if ( !*a4 )
      *a3 = 1;
    return 0LL;
  }
}
