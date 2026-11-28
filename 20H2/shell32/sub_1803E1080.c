/*
 * XREFs of sub_1803E1080 @ 0x1803E1080
 * Callers:
 *     sub_180135AA0 @ 0x180135AA0 (sub_180135AA0.c)
 *     sub_180135AB0 @ 0x180135AB0 (sub_180135AB0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DD7C8 @ 0x1803DD7C8 (sub_1803DD7C8.c)
 */

__int64 __fastcall sub_1803E1080(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v7 = sub_1803DD7C8(v5, v6);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v7;
}
