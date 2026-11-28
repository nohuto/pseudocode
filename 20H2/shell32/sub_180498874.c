/*
 * XREFs of sub_180498874 @ 0x180498874
 * Callers:
 *     sub_18049831C @ 0x18049831C (sub_18049831C.c)
 *     sub_180498404 @ 0x180498404 (sub_180498404.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180498874(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // [rsp+8h] [rbp+8h]
  unsigned __int64 v6; // [rsp+10h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 16);
  v6 = *(_QWORD *)(a3 + 16);
  if ( v5 <= v6 )
    return v5 < v6;
  else
    return (unsigned int)-1;
}
