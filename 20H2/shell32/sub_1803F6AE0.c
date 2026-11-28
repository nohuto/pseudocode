/*
 * XREFs of sub_1803F6AE0 @ 0x1803F6AE0
 * Callers:
 *     sub_1801365F0 @ 0x1801365F0 (sub_1801365F0.c)
 *     sub_180136600 @ 0x180136600 (sub_180136600.c)
 *     sub_180136610 @ 0x180136610 (sub_180136610.c)
 *     sub_180136620 @ 0x180136620 (sub_180136620.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F65D8 @ 0x1803F65D8 (sub_1803F65D8.c)
 */

__int64 __fastcall sub_1803F6AE0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v3; // r8
  __int64 v4; // r9
  _DWORD *v5; // r10
  int v6; // ebx
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) )
  {
    *v3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  else
  {
    v6 = sub_1803F65D8(v4, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
