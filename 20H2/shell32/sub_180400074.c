/*
 * XREFs of sub_180400074 @ 0x180400074
 * Callers:
 *     sub_180400680 @ 0x180400680 (sub_180400680.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18040024C @ 0x18040024C (sub_18040024C.c)
 *     sub_180400F40 @ 0x180400F40 (sub_180400F40.c)
 */

__int64 __fastcall sub_180400074(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  __int64 v8; // rcx

  *a1 = 0LL;
  v2 = sub_1801119B0(0x28uLL);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = sub_18040024C(v2);
  *a1 = 0LL;
  v5 = v4;
  if ( sub_18004E450(&iid, &iid) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v3 = 0;
  }
  else
  {
    if ( sub_18004E450(v6, &stru_180641FB8) )
    {
      *a1 = v5;
      v8 = v5;
      v3 = 0;
    }
    else
    {
      if ( sub_18004E450(v7, &stru_1805F4A28) )
      {
        v8 = v5 + 8;
        *a1 = v5 + 8;
        v3 = 0;
      }
      else
      {
        v3 = -2147467262;
        v8 = 0LL;
      }
      if ( v3 < 0 )
        goto LABEL_12;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
LABEL_12:
  if ( v5 )
    sub_180400F40(v5);
  return (unsigned int)v3;
}
