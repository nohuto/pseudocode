/*
 * XREFs of sub_18052F8F0 @ 0x18052F8F0
 * Callers:
 *     <none>
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805296B0 @ 0x1805296B0 (sub_1805296B0.c)
 *     sub_180529750 @ 0x180529750 (sub_180529750.c)
 *     sub_18052EFF0 @ 0x18052EFF0 (sub_18052EFF0.c)
 *     sub_18052FD60 @ 0x18052FD60 (sub_18052FD60.c)
 *     sub_180530394 @ 0x180530394 (sub_180530394.c)
 */

__int64 __fastcall sub_18052F8F0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int16 v8; // ax
  __int64 v9; // rcx
  __int64 v10; // xmm1_8
  __int64 v11; // rcx
  LPCITEMIDLIST v12; // rbp
  LPITEMIDLIST v13; // rax
  __int64 v14; // rcx
  const ITEMIDLIST *v15; // rbp
  LPITEMIDLIST ID; // rax
  __int64 v17; // rcx
  char *v18; // rax
  char *v19; // rbp
  __int64 v20; // rcx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-28h] BYREF

  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  v7 = sub_180530394();
  if ( v7 < 0 )
    return (unsigned int)v7;
  v8 = *(_WORD *)v6;
  if ( *(_WORD *)v6 == 16396 )
  {
    v9 = *(_QWORD *)(v6 + 8);
    v8 = 16396;
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 16);
      *(_OWORD *)v6 = *(_OWORD *)v9;
      *(_QWORD *)(v6 + 16) = v10;
      v8 = *(_WORD *)v6;
    }
  }
  switch ( v8 )
  {
    case 2:
      *(_DWORD *)(v6 + 8) = *(__int16 *)(v6 + 8);
LABEL_25:
      if ( !(unsigned int)sub_18052FD60(a1, *(unsigned int *)(v6 + 8), &pidl) )
      {
        v20 = *(_QWORD *)(a1 + 80);
        if ( v20 )
          v7 = sub_1805296B0(v20, (__int64)pidl, a3);
        else
          v7 = -2147418113;
        goto LABEL_29;
      }
      goto LABEL_30;
    case 3:
      goto LABEL_25;
    case 8:
      v14 = *(_QWORD *)(a1 + 80);
      if ( v14 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, LPCITEMIDLIST *, _QWORD))(**(_QWORD **)(v14 + 104) + 24LL))(
               *(_QWORD *)(v14 + 104),
               0LL,
               0LL,
               *(_QWORD *)(v6 + 8),
               0LL,
               &pidl,
               0LL);
        if ( v7 >= 0 )
        {
          v15 = pidl;
          ID = ILFindLastID(pidl);
          v17 = *(_QWORD *)(a1 + 80);
          if ( ID == v15 )
          {
            v7 = sub_1805296B0(v17, (__int64)ID, a3);
          }
          else
          {
            v18 = (char *)ILCombine(*(LPCITEMIDLIST *)(v17 + 128), v15);
            v19 = v18;
            if ( v18 )
            {
              sub_180529750(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 144LL), v18, a3);
              CoTaskMemFree(v19);
            }
            else
            {
              v7 = -2147024882;
            }
          }
          CoTaskMemFree((LPVOID)pidl);
        }
        goto LABEL_29;
      }
LABEL_30:
      *a3 = 0LL;
      return 1;
  }
  if ( v8 != 10 )
    return 2147500033LL;
  v11 = *(_QWORD *)(a1 + 80);
  if ( !v11 )
    goto LABEL_30;
  v7 = sub_18052EFF0(v11, (void **)&pidl);
  if ( v7 >= 0 )
  {
    v12 = pidl;
    if ( pidl )
    {
      v13 = ILFindLastID(*(LPCITEMIDLIST *)(*(_QWORD *)(a1 + 80) + 128LL));
      v7 = sub_1805296B0((__int64)v12, (__int64)v13, a3);
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
    }
  }
LABEL_29:
  if ( v7 )
    goto LABEL_30;
  return (unsigned int)v7;
}
