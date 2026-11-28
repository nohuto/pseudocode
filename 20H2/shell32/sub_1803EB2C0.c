/*
 * XREFs of sub_1803EB2C0 @ 0x1803EB2C0
 * Callers:
 *     sub_180136360 @ 0x180136360 (sub_180136360.c)
 *     sub_180136370 @ 0x180136370 (sub_180136370.c)
 *     sub_180136380 @ 0x180136380 (sub_180136380.c)
 *     sub_180136390 @ 0x180136390 (sub_180136390.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803E9450 @ 0x1803E9450 (sub_1803E9450.c)
 */

__int64 __fastcall sub_1803EB2C0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v7 = sub_1803E9450(v5, v6, v4);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v7;
}
