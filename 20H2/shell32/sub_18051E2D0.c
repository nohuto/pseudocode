/*
 * XREFs of sub_18051E2D0 @ 0x18051E2D0
 * Callers:
 *     sub_1801395A0 @ 0x1801395A0 (sub_1801395A0.c)
 *     sub_1801395B0 @ 0x1801395B0 (sub_1801395B0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180501FA8 @ 0x180501FA8 (sub_180501FA8.c)
 *     sub_18051E1B8 @ 0x18051E1B8 (sub_18051E1B8.c)
 */

__int64 __fastcall sub_18051E2D0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // r10
  int v6; // ebx
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( sub_180501FA8(a2, &iid) )
  {
    *v3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  else
  {
    v6 = sub_18051E1B8(v4, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
