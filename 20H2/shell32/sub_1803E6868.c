/*
 * XREFs of sub_1803E6868 @ 0x1803E6868
 * Callers:
 *     sub_1803E70A0 @ 0x1803E70A0 (sub_1803E70A0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180225698 @ 0x180225698 (sub_180225698.c)
 *     sub_1803E6D80 @ 0x1803E6D80 (sub_1803E6D80.c)
 *     sub_1803E74D0 @ 0x1803E74D0 (sub_1803E74D0.c)
 */

__int64 __fastcall sub_1803E6868(__int64 *a1, HSTRING *a2)
{
  LPVOID v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  HSTRING v7; // rbp
  __int64 v8; // rdi
  HSTRING *v9; // rbx
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  _DWORD *v12; // r9
  _DWORD *v13; // rdx

  *a1 = 0LL;
  v4 = sub_1801119B0(0x48uLL);
  if ( v4 )
  {
    v6 = sub_1803E6D80(v4);
    v7 = *a2;
    v8 = v6;
    v9 = (HSTRING *)(v6 + 64);
    if ( !v7 || v7 != *v9 )
    {
      WindowsDeleteString(*v9);
      *v9 = 0LL;
      v5 = WindowsDuplicateString(v7, v9);
      if ( v5 < 0 )
        goto LABEL_13;
    }
    *a1 = 0LL;
    if ( sub_18004E450(&xmmword_1806050B8, &iid) || sub_18004E450(v10, &stru_1805F4598) )
    {
      *a1 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v5 = 0;
      goto LABEL_13;
    }
    if ( sub_18004E450(v11, v12) )
    {
      *a1 = v8;
      v5 = 0;
    }
    else
    {
      v5 = sub_180225698(v8 + 8, v13);
      if ( v5 < 0 )
      {
LABEL_13:
        sub_1803E74D0(v8);
        return (unsigned int)v5;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
    goto LABEL_13;
  }
  return (unsigned int)-2147024882;
}
