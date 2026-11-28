/*
 * XREFs of sub_1804F1F20 @ 0x1804F1F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804FE18C @ 0x1804FE18C (sub_1804FE18C.c)
 */

__int64 __fastcall sub_1804F1F20(__int64 a1, HMENU a2)
{
  int v4; // eax
  UINT v5; // edx

  v4 = sub_1804FE18C(*(_QWORD *)(a1 + 72), a2);
  v5 = 0;
  if ( !v4 )
  {
    LOBYTE(v5) = *(_DWORD *)(a1 + 56) != 0;
    DeleteMenu(a2, v5, 0);
  }
  return 0LL;
}
