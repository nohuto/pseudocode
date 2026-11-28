/*
 * XREFs of sub_1803A71C0 @ 0x1803A71C0
 * Callers:
 *     sub_1801342A0 @ 0x1801342A0 (sub_1801342A0.c)
 *     sub_1801342B0 @ 0x1801342B0 (sub_1801342B0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180225698 @ 0x180225698 (sub_180225698.c)
 */

__int64 __fastcall sub_1803A71C0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // r10
  int v10; // ebx

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) || sub_18004E450(v3, &stru_1805F4598) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_18004E450(v6, &xmmword_1806392B8) )
  {
    *v7 = v8;
    v10 = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v10;
  }
  v10 = sub_180225698(v8 + 8, v9);
  if ( v10 >= 0 )
    goto LABEL_6;
  return (unsigned int)v10;
}
