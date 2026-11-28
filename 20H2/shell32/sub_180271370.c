/*
 * XREFs of sub_180271370 @ 0x180271370
 * Callers:
 *     sub_180130110 @ 0x180130110 (sub_180130110.c)
 *     sub_180130120 @ 0x180130120 (sub_180130120.c)
 *     sub_180130130 @ 0x180130130 (sub_180130130.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026F780 @ 0x18026F780 (sub_18026F780.c)
 */

__int64 __fastcall sub_180271370(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // r8
  __int64 v7; // r9
  _DWORD *v8; // r10
  int v9; // ebx

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_18004E450(v3, &stru_1805F2D80) )
  {
    *v6 = v7;
    v9 = 0;
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v9;
  }
  v9 = sub_18026F780(v7 + 8, v8);
  if ( v9 >= 0 )
    goto LABEL_5;
  return (unsigned int)v9;
}
