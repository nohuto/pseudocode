/*
 * XREFs of sub_1800B9710 @ 0x1800B9710
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049858 @ 0x180049858 (sub_180049858.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BA5B0 @ 0x1801BA5B0 (sub_1801BA5B0.c)
 */

__int64 __fastcall sub_1800B9710(__int64 a1, _BYTE *a2, __int64 a3)
{
  char v3; // bp
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  __int64 v9; // rbx
  char v10; // al

  v3 = 0;
  *a2 = 0;
  v6 = a1;
  if ( qword_1806D6820 )
    v7 = (_QWORD *)sub_180049858(a1, 0);
  else
    v7 = 0LL;
  if ( v7 && *v7 )
  {
    *a2 = 0;
    if ( (unsigned __int8)sub_1801BA5B0(v6, *v7, a2, a3) )
      *(_QWORD *)(v6 + 64) = a2;
    v9 = *v7;
    do
    {
      v10 = (***(__int64 (__fastcall ****)(_QWORD, __int64))(v9 + 8))(*(_QWORD *)(v9 + 8), v6);
      v9 = *(_QWORD *)(v9 + 16);
      v3 |= v10;
    }
    while ( v9 );
  }
  if ( qword_1806D6828 )
  {
    LOBYTE(a1) = v3;
    qword_1806D6828(a1, v6);
  }
  return sub_1800B97A0(v6);
}
