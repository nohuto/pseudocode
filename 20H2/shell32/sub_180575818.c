/*
 * XREFs of sub_180575818 @ 0x180575818
 * Callers:
 *     sub_180576350 @ 0x180576350 (sub_180576350.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180575D7C @ 0x180575D7C (sub_180575D7C.c)
 */

__int64 __fastcall sub_180575818(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // r10

  *a3 = 0LL;
  if ( !sub_18004E450(a2, &iid) )
  {
    if ( sub_18004E450(v3, &xmmword_1805FEEF0) )
    {
      *v7 = v8;
      v9 = 0;
    }
    else
    {
      if ( sub_18004E450(v6, &stru_1805FEEE0) )
      {
        *v7 = v10;
        v9 = 0;
        goto LABEL_8;
      }
      v9 = sub_180575D7C(v10 + 8, v11);
    }
    if ( v9 < 0 )
      return (unsigned int)v9;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
