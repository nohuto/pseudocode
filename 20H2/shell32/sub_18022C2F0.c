/*
 * XREFs of sub_18022C2F0 @ 0x18022C2F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18022C5D8 @ 0x18022C5D8 (sub_18022C5D8.c)
 */

__int64 __fastcall sub_18022C2F0(_DWORD *a1)
{
  if ( a1[11] != 2 )
    return 2147500037LL;
  a1[11] = 1;
  sub_18022C5D8(a1, 0LL);
  return (*(__int64 (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 88LL))(a1);
}
