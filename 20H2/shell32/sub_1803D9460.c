/*
 * XREFs of sub_1803D9460 @ 0x1803D9460
 * Callers:
 *     sub_1803E1320 @ 0x1803E1320 (sub_1803E1320.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DD368 @ 0x1803DD368 (sub_1803DD368.c)
 */

__int64 __fastcall sub_1803D9460(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r9
  int v10; // ebx
  __int64 v11; // r10

  *a3 = 0LL;
  if ( !sub_18004E450(a2, &iid) && !sub_18004E450(v3, &stru_1805F4598) )
  {
    if ( sub_18004E450(v6, &xmmword_18060F9A8) || sub_18004E450(v7, &xmmword_1805F45A8) )
    {
      *v8 = v9;
      v10 = 0;
    }
    else
    {
      v10 = sub_1803DD368(v9 + 8, v11);
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v10;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
