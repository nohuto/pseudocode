/*
 * XREFs of sub_1804C5AC0 @ 0x1804C5AC0
 * Callers:
 *     sub_180138940 @ 0x180138940 (sub_180138940.c)
 *     sub_180138950 @ 0x180138950 (sub_180138950.c)
 *     sub_180138960 @ 0x180138960 (sub_180138960.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C30CC @ 0x1804C30CC (sub_1804C30CC.c)
 */

__int64 __fastcall sub_1804C5AC0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6 = sub_1804C30CC(v4, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
