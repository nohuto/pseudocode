/*
 * XREFs of sub_180404180 @ 0x180404180
 * Callers:
 *     sub_1801369A0 @ 0x1801369A0 (sub_1801369A0.c)
 *     sub_1801369B0 @ 0x1801369B0 (sub_1801369B0.c)
 *     sub_1801369C0 @ 0x1801369C0 (sub_1801369C0.c)
 *     sub_1801369D0 @ 0x1801369D0 (sub_1801369D0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180402E5C @ 0x180402E5C (sub_180402E5C.c)
 */

__int64 __fastcall sub_180404180(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  _DWORD *v10; // r10

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_18004E450(v3, dword_1806426E0) || sub_18004E450(v6, dword_180642710) )
  {
    *v7 = v8;
    v9 = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  v9 = sub_180402E5C(v8 + 8, v10);
  if ( v9 >= 0 )
    goto LABEL_6;
  return (unsigned int)v9;
}
