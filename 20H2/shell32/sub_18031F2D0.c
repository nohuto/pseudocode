/*
 * XREFs of sub_18031F2D0 @ 0x18031F2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025D70 @ 0x180025D70 (sub_180025D70.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18031F2D0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v3; // r14
  int v6; // edi
  __int64 v7; // rbx

  v3 = (__int64 *)(a1 + 88);
  sub_1800BA6A0(*(_QWORD *)(a1 + 88), (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
  if ( *v3 )
    sub_180025D70(*v3);
  v6 = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= a2 )
      break;
    v6 = sub_1800FC7B4(v3, *(_QWORD *)(a3 + 8 * v7));
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 8 * v7) + 8LL))(*(_QWORD *)(a3 + 8 * v7));
    v7 = (unsigned int)(v7 + 1);
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
