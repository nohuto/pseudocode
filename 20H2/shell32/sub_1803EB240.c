/*
 * XREFs of sub_1803EB240 @ 0x1803EB240
 * Callers:
 *     sub_180136320 @ 0x180136320 (sub_180136320.c)
 *     sub_180136330 @ 0x180136330 (sub_180136330.c)
 *     sub_180136340 @ 0x180136340 (sub_180136340.c)
 *     sub_180136350 @ 0x180136350 (sub_180136350.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803E93B0 @ 0x1803E93B0 (sub_1803E93B0.c)
 */

__int64 __fastcall sub_1803EB240(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // r10
  int v7; // ebx

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    v7 = sub_1803E93B0(v5, v6, v4);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v7;
}
