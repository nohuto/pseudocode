/*
 * XREFs of sub_18049E6D0 @ 0x18049E6D0
 * Callers:
 *     sub_180138190 @ 0x180138190 (sub_180138190.c)
 *     sub_1801381A0 @ 0x1801381A0 (sub_1801381A0.c)
 *     sub_1801381B0 @ 0x1801381B0 (sub_1801381B0.c)
 *     sub_1801381C0 @ 0x1801381C0 (sub_1801381C0.c)
 *     sub_1801381D0 @ 0x1801381D0 (sub_1801381D0.c)
 *     sub_1801381E0 @ 0x1801381E0 (sub_1801381E0.c)
 *     sub_1801381F0 @ 0x1801381F0 (sub_1801381F0.c)
 *     sub_180138200 @ 0x180138200 (sub_180138200.c)
 *     sub_180138210 @ 0x180138210 (sub_180138210.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049CFBC @ 0x18049CFBC (sub_18049CFBC.c)
 */

__int64 __fastcall sub_18049E6D0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // r10
  int v11; // ebx

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) || sub_18004E450(v3, &stru_1805F4598) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_18004E450(v7, v6) )
  {
    *v8 = v9;
    v11 = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v11;
  }
  v11 = sub_18049CFBC(v9 + 8, v10);
  if ( v11 >= 0 )
    goto LABEL_6;
  return (unsigned int)v11;
}
