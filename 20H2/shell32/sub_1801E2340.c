/*
 * XREFs of sub_1801E2340 @ 0x1801E2340
 * Callers:
 *     sub_1801EF080 @ 0x1801EF080 (sub_1801EF080.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5378 @ 0x1801E5378 (sub_1801E5378.c)
 */

__int64 __fastcall sub_1801E2340(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // r10

  *a3 = 0LL;
  if ( !sub_18004E450(a2, &iid) )
  {
    if ( sub_18004E450(v3, &xmmword_1805FEEF0) )
    {
      *v7 = v8;
      v9 = 0;
    }
    else
    {
      if ( sub_18004E450(v6, &stru_1805FEEE0) )
      {
        *v7 = v10;
        v9 = 0;
        goto LABEL_8;
      }
      v9 = sub_1801E5378(v10 + 8, v11);
    }
    if ( v9 < 0 )
      return (unsigned int)v9;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
