/*
 * XREFs of sub_18039099C @ 0x18039099C
 * Callers:
 *     sub_18038FE80 @ 0x18038FE80 (sub_18038FE80.c)
 *     sub_180392FC4 @ 0x180392FC4 (sub_180392FC4.c)
 *     sub_180395B5C @ 0x180395B5C (sub_180395B5C.c)
 * Callees:
 *     sub_18038F820 @ 0x18038F820 (sub_18038F820.c)
 */

bool __fastcall sub_18039099C(__int64 a1, const WCHAR *a2)
{
  char v2; // bl
  _QWORD *v3; // rsi
  __int64 v5; // rdi
  LPCWCH v7; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v3 = (_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 12) )
  {
    v7 = a2;
    return (int)sub_18038F820((_QWORD *)(a1 + 24), (__int64)a2, &v7, &v8) >= 0;
  }
  else
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 32) )
    {
      while ( CompareStringOrdinal(*(LPCWCH *)(*v3 + 8 * v5), -1, a2, -1, 1) != 2 )
      {
        if ( (unsigned __int64)++v5 >= v3[1] )
          return v2;
      }
      return 1;
    }
  }
  return v2;
}
