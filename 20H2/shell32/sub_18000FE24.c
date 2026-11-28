/*
 * XREFs of sub_18000FE24 @ 0x18000FE24
 * Callers:
 *     sub_18000E6FC @ 0x18000E6FC (sub_18000E6FC.c)
 * Callees:
 *     sub_180010E88 @ 0x180010E88 (sub_180010E88.c)
 *     sub_180012428 @ 0x180012428 (sub_180012428.c)
 *     sub_18001FD60 @ 0x18001FD60 (sub_18001FD60.c)
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000FE24(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // edi
  __int64 v9; // rcx

  *a1 = 0LL;
  v6 = sub_1801119B0(112LL, &unk_1806D9678);
  if ( v6 )
  {
    v7 = sub_180012428(v6);
    v8 = sub_180010E88(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      *a1 = 0LL;
      if ( (unsigned int)sub_18004E450(&unk_1805F8B08, &iid) )
      {
        *a1 = v7;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v8 = 0;
      }
      else if ( (unsigned int)sub_18004E450(v9, v9) )
      {
        *a1 = v7;
        v8 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v8 = -2147467262;
      }
    }
    if ( v7 )
      sub_18001FD60(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
