/*
 * XREFs of sub_1801BDF30 @ 0x1801BDF30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 */

__int64 __fastcall sub_1801BDF30(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  int v4; // edi
  __int64 v5; // rdx
  _QWORD *v6; // rcx

  v3 = (_QWORD *)(a1 + 40);
  v4 = sub_1801C0D84(a1 + 40, *(int *)(a1 + 28));
  if ( v4 >= 0 )
  {
    v5 = v3[1];
    v4 = 0;
    if ( v5 != v3[3] || (v4 = sub_1801C0D84(v3, v5 + 1), v4 >= 0) )
    {
      v6 = (_QWORD *)(*v3 + 8 * v3[1]++);
      if ( v6 )
        *v6 = a2;
    }
    if ( v4 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)v4;
}
