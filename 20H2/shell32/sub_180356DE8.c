/*
 * XREFs of sub_180356DE8 @ 0x180356DE8
 * Callers:
 *     sub_180358BE0 @ 0x180358BE0 (sub_180358BE0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180225698 @ 0x180225698 (sub_180225698.c)
 */

__int64 __fastcall sub_180356DE8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  _DWORD *v12; // r10

  *a3 = 0LL;
  if ( !sub_18004E450(a2, &iid) && !sub_18004E450(v3, &stru_1805F4598) )
  {
    if ( sub_18004E450(v7, v6) || sub_18004E450(v8, &iid) )
    {
      *v9 = v10;
      v11 = 0;
    }
    else
    {
      v11 = sub_180225698(v10 + 8, v12);
      if ( v11 < 0 )
        return (unsigned int)v11;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
    return (unsigned int)v11;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
