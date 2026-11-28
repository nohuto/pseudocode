/*
 * XREFs of sub_18052FD60 @ 0x18052FD60
 * Callers:
 *     sub_18052F7C0 @ 0x18052F7C0 (sub_18052F7C0.c)
 *     sub_18052F8F0 @ 0x18052F8F0 (sub_18052F8F0.c)
 *     sub_18052FB20 @ 0x18052FB20 (sub_18052FB20.c)
 *     sub_18052FD60 @ 0x18052FD60 (sub_18052FD60.c)
 *     sub_18053003C @ 0x18053003C (sub_18053003C.c)
 *     sub_1805303F0 @ 0x1805303F0 (sub_1805303F0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180527CD0 @ 0x180527CD0 (sub_180527CD0.c)
 *     sub_18052FCF0 @ 0x18052FCF0 (sub_18052FCF0.c)
 *     sub_18052FD60 @ 0x18052FD60 (sub_18052FD60.c)
 *     sub_18052FFE4 @ 0x18052FFE4 (sub_18052FFE4.c)
 *     sub_180530154 @ 0x180530154 (sub_180530154.c)
 */

__int64 __fastcall sub_18052FD60(__int64 a1, unsigned int a2, const ITEMIDLIST **a3)
{
  unsigned int v6; // esi
  unsigned int v7; // ebx
  const ITEMIDLIST *v8; // rax
  __int64 v9; // rcx
  const ITEMIDLIST **v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  HLOCAL hMem; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  const ITEMIDLIST *v16; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-18h] BYREF

  v6 = 1;
  v7 = 0;
  if ( !sub_18052FFE4() )
    return (unsigned int)-2147024882;
  v8 = (const ITEMIDLIST *)sub_1800A7B40(*(int **)(a1 + 88), a2);
  v16 = v8;
  if ( !v8 )
  {
    if ( *(_DWORD *)(a1 + 100) )
      return v6;
    v9 = *(_QWORD *)(a1 + 80);
    if ( v9 && IUnknown_QueryService(*(IUnknown **)(v9 + 152), &guidService, &stru_1805FC460, &ppvOut) >= 0 )
    {
      if ( *(_DWORD *)(a1 + 96) )
      {
        hMem = 0LL;
        if ( (*(int (__fastcall **)(void *, HLOCAL *, unsigned int *))(*(_QWORD *)ppvOut + 136LL))(ppvOut, &hMem, &v17) >= 0 )
        {
          v10 = (const ITEMIDLIST **)hMem;
          if ( hMem )
          {
            if ( v17 )
            {
              do
              {
                sub_18052FCF0(a1, v7, v10[v7]);
                v10 = (const ITEMIDLIST **)hMem;
                ++v7;
              }
              while ( v7 < v17 );
            }
            LocalFree(v10);
          }
        }
        *(_DWORD *)(a1 + 100) = 1;
      }
      else if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v17) < 0
             || a2 >= v17
             || (int)sub_180527CD0((__int64)ppvOut, (_WORD **)&v16) < 0
             || !sub_18052FCF0(a1, a2, v16) )
      {
        goto LABEL_21;
      }
      v6 = sub_18052FD60(a1, a2, a3);
LABEL_21:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return v6;
    }
    if ( *(_QWORD *)(a1 + 104)
      || (v11 = *(_QWORD *)(a1 + 80)) != 0
      && ((*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(v11 + 104) + 32LL))(
            *(_QWORD *)(v11 + 104),
            0LL,
            *(unsigned int *)(a1 + 116),
            a1 + 104),
          *(_QWORD *)(a1 + 104)) )
    {
      if ( *(_DWORD *)(a1 + 112) > a2 )
        return (unsigned int)sub_18052FD60(a1, a2, a3);
      while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, HLOCAL *, _QWORD))(**(_QWORD **)(a1 + 104) + 24LL))(
                 *(_QWORD *)(a1 + 104),
                 1LL,
                 &hMem,
                 0LL) )
      {
        v12 = *(_QWORD *)(a1 + 80);
        if ( v12
          && (unsigned int)sub_180530154(a1, *(_QWORD *)(v12 + 104), hMem)
          && (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 88), 0x7FFFFFFF, (__int64)hMem) != -1 )
        {
          ++*(_DWORD *)(a1 + 112);
        }
        else
        {
          CoTaskMemFree(hMem);
        }
        if ( *(_DWORD *)(a1 + 112) > a2 )
          return (unsigned int)sub_18052FD60(a1, a2, a3);
      }
      sub_180071A98((__int64 *)(a1 + 104));
    }
    *(_DWORD *)(a1 + 100) = 1;
    return (unsigned int)sub_18052FD60(a1, a2, a3);
  }
  if ( a3 )
    *a3 = v8;
  return 0;
}
