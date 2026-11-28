/*
 * XREFs of sub_18027AD8C @ 0x18027AD8C
 * Callers:
 *     sub_180278B60 @ 0x180278B60 (sub_180278B60.c)
 * Callees:
 *     sub_180020F24 @ 0x180020F24 (sub_180020F24.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18027AD8C(__int64 a1, void **a2)
{
  bool v4; // bp
  _WORD *v5; // rdx
  __int64 v6; // rcx
  bool v7; // zf
  __int16 *v8; // rcx
  __int16 v9; // bx
  int v10; // eax
  __int16 *v11; // rdi
  __int16 v12; // bx
  HRESULT v13; // eax
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( *(int *)a1 >= 0 )
  {
    v5 = *(_WORD **)(a1 + 16);
    if ( !v5 )
    {
      *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 8);
LABEL_10:
      v11 = (__int16 *)(*(_QWORD *)(a1 + 16) + **(unsigned __int16 **)(a1 + 16));
      v12 = *v11;
      *v11 = 0;
      v13 = SHCreateItemWithParent(0LL, *(IShellFolder **)(a1 + 24), *(LPCITEMIDLIST *)(a1 + 16), &stru_1805F4700, a2);
      *(_DWORD *)a1 = v13;
      v4 = v13 >= 0;
      *v11 = v12;
      return v4;
    }
    if ( *v5 )
    {
      v6 = (unsigned __int16)*v5;
      v7 = (_WORD *)((char *)v5 + v6) == 0LL;
      v8 = (_WORD *)((char *)v5 + v6);
      *(_QWORD *)(a1 + 16) = v8;
      if ( !v7 )
      {
        v9 = *v8;
        if ( *v8 )
        {
          *v8 = 0;
          v10 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 24)
                                                                                           + 40LL))(
                  *(_QWORD *)(a1 + 24),
                  v5,
                  0LL,
                  &stru_1805F47A8,
                  &v15);
          *(_DWORD *)a1 = v10;
          if ( v10 >= 0 )
          {
            sub_180020F24((__int64 *)(a1 + 24), v15);
            v4 = 1;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          **(_WORD **)(a1 + 16) = v9;
          if ( v4 )
            goto LABEL_10;
        }
      }
    }
  }
  return v4;
}
