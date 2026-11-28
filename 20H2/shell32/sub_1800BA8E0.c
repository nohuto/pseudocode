/*
 * XREFs of sub_1800BA8E0 @ 0x1800BA8E0
 * Callers:
 *     sub_180133490 @ 0x180133490 (sub_180133490.c)
 *     sub_1801334A0 @ 0x1801334A0 (sub_1801334A0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BA8E0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v3; // rcx
  __int64 v4; // r8
  _QWORD *v5; // r9
  _DWORD *v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // r9
  _DWORD *v9; // rcx
  _QWORD *v10; // r9
  int v11; // ebx
  __int64 v13; // r8

  *a3 = 0LL;
  if ( sub_18004E450(a2, &iid) )
  {
    *v5 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( sub_18004E450(v3, dword_1805FBE28) )
  {
    *v8 = v7;
    v11 = 0;
    goto LABEL_6;
  }
  if ( sub_18004E450(v6, dword_1805FBE18) )
    goto LABEL_4;
  if ( sub_18004E450(v9, &stru_18060DAB0) )
  {
    v7 = v13 + 8;
LABEL_4:
    *v10 = v7;
    v11 = 0;
    goto LABEL_5;
  }
  v11 = -2147467262;
  v7 = 0LL;
LABEL_5:
  if ( v11 >= 0 )
LABEL_6:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  return (unsigned int)v11;
}
