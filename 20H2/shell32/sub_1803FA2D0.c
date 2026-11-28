/*
 * XREFs of sub_1803FA2D0 @ 0x1803FA2D0
 * Callers:
 *     sub_180136730 @ 0x180136730 (sub_180136730.c)
 *     sub_180136740 @ 0x180136740 (sub_180136740.c)
 *     sub_180136750 @ 0x180136750 (sub_180136750.c)
 *     sub_180136760 @ 0x180136760 (sub_180136760.c)
 *     sub_180136770 @ 0x180136770 (sub_180136770.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803FA068 @ 0x1803FA068 (sub_1803FA068.c)
 */

__int64 __fastcall sub_1803FA2D0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // r8
  __int64 v7; // r9
  _DWORD *v8; // r10
  int v9; // ebx

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( sub_18004E450(v3, dword_1805F9218) )
  {
    *v6 = v7;
    v9 = 0;
LABEL_5:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v9;
  }
  v9 = sub_1803FA068(v7 + 8, v8);
  if ( v9 >= 0 )
    goto LABEL_5;
  return (unsigned int)v9;
}
