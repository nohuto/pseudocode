/*
 * XREFs of sub_1C0024BB0 @ 0x1C0024BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0024E8C @ 0x1C0024E8C (sub_1C0024E8C.c)
 */

__int64 __fastcall sub_1C0024BB0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 )
    v2 = v1 + 320;
  else
    v2 = (*(_QWORD *)(a1 + 192) + 88LL) & -(__int64)(*(_QWORD *)(a1 + 192) != 0LL);
  if ( *(_BYTE *)v2 )
    return sub_1C0024E8C(*(_QWORD *)(v2 + 8));
  else
    return 3221225473LL;
}
