/*
 * XREFs of sub_1803E13B0 @ 0x1803E13B0
 * Callers:
 *     sub_180135BE0 @ 0x180135BE0 (sub_180135BE0.c)
 *     sub_180135BF0 @ 0x180135BF0 (sub_180135BF0.c)
 *     sub_180135C00 @ 0x180135C00 (sub_180135C00.c)
 *     sub_180135C10 @ 0x180135C10 (sub_180135C10.c)
 *     sub_180135C20 @ 0x180135C20 (sub_180135C20.c)
 *     sub_180135C30 @ 0x180135C30 (sub_180135C30.c)
 *     sub_180135C40 @ 0x180135C40 (sub_180135C40.c)
 *     sub_180135C50 @ 0x180135C50 (sub_180135C50.c)
 *     sub_180135C60 @ 0x180135C60 (sub_180135C60.c)
 *     sub_180135C70 @ 0x180135C70 (sub_180135C70.c)
 *     sub_180135C80 @ 0x180135C80 (sub_180135C80.c)
 *     sub_180135C90 @ 0x180135C90 (sub_180135C90.c)
 *     sub_180135CA0 @ 0x180135CA0 (sub_180135CA0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DD754 @ 0x1803DD754 (sub_1803DD754.c)
 */

__int64 __fastcall sub_1803E13B0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // r10
  int v7; // ebx
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) || sub_18004E450(v3, &stru_1805F4598) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    v7 = sub_1803DD754(v5, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
