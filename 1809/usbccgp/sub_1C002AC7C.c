/*
 * XREFs of sub_1C002AC7C @ 0x1C002AC7C
 * Callers:
 *     sub_1C002A970 @ 0x1C002A970 (sub_1C002A970.c)
 *     sub_1C002AC7C @ 0x1C002AC7C (sub_1C002AC7C.c)
 * Callees:
 *     sub_1C002AC7C @ 0x1C002AC7C (sub_1C002AC7C.c)
 */

char __fastcall sub_1C002AC7C(__int64 **a1)
{
  __int64 *v1; // rdi
  char i; // dl
  __int64 v4; // rax
  char v5; // bl

  v1 = *a1;
  for ( i = 0; v1 != (__int64 *)a1; v1 = (__int64 *)*v1 )
  {
    v4 = v1[4];
    if ( *(_BYTE *)(v4 + 5) == 2 && *(_BYTE *)(v4 + 6) == 8 )
    {
      v5 = i + 1;
      if ( !*((_DWORD *)v1 + 11) )
        v5 = i;
      i = v5 + sub_1C002AC7C(v1 + 2);
    }
    else
    {
      ++i;
    }
  }
  return i;
}
