/*
 * XREFs of sub_1803A10FC @ 0x1803A10FC
 * Callers:
 *     sub_1803A13D8 @ 0x1803A13D8 (sub_1803A13D8.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039FD68 @ 0x18039FD68 (sub_18039FD68.c)
 */

__int64 __fastcall sub_1803A10FC(
        __int64 a1,
        __int64 a2,
        LPCITEMIDLIST a3,
        __int64 a4,
        IShellFolder *psfParent,
        const ITEMIDLIST *a6,
        __int64 a7)
{
  LPCITEMIDLIST v8; // r13
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  __int16 v14; // ax
  __int64 v15; // rax
  struct IShellFolderVtbl *lpVtbl; // rax
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-30h] BYREF
  void *ppvItem[2]; // [rsp+50h] [rbp-28h] BYREF

  v8 = a3;
  v10 = a1;
  pidl = a6;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806228F0, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppvItem);
  v11 = -2147467259;
  if ( !psfParent || !pidl )
    goto LABEL_22;
  a1 = *(unsigned int *)(v10 + 16);
  if ( (_DWORD)a1 == 10 )
  {
    v12 = *(_QWORD *)v10 - 0x101A47EFB725F130LL;
    if ( *(_QWORD *)v10 == 0x101A47EFB725F130LL )
      v12 = *(_QWORD *)(v10 + 8) + 0x531461739FFD0E5BLL;
    if ( !v12 )
    {
LABEL_13:
      v11 = sub_18039FD68(psfParent, pidl, (__int64)a3, (_QWORD *)(a7 + 8));
      if ( v11 >= 0 )
      {
        v14 = 8;
LABEL_21:
        *(_WORD *)a7 = v14;
        goto LABEL_37;
      }
      goto LABEL_22;
    }
  }
  if ( !(_DWORD)a1 )
  {
    v13 = *(_QWORD *)v10 - 0x4A7519369E5E05ACLL;
    if ( *(_QWORD *)v10 == 0x4A7519369E5E05ACLL )
      v13 = *(_QWORD *)(v10 + 8) - 0x2319B0B80447F794LL;
    if ( v13 )
      goto LABEL_22;
    goto LABEL_13;
  }
  if ( (_DWORD)a1 == 25 )
  {
    v15 = *(_QWORD *)v10 - 0x11D2953D28636AA6LL;
    if ( *(_QWORD *)v10 == 0x11D2953D28636AA6LL )
      v15 = *(_QWORD *)(v10 + 8) + 0x2FE726B03FFF294BLL;
    if ( !v15 )
    {
      lpVtbl = psfParent->lpVtbl;
      LODWORD(v18) = 2130427903;
      v11 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, __int64 *))lpVtbl->GetAttributesOf)(
              psfParent,
              1LL,
              &pidl,
              &v18);
      if ( v11 >= 0 )
      {
        v11 = 0;
        *(_DWORD *)(a7 + 8) = v18 & 0x7EFBBFFF;
        v14 = 19;
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  if ( a4 )
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a4 + 40LL))(a4, v10, a7);
  if ( v11 < 0 )
  {
    if ( a2
      && v8
      && psfParent
      && (*(int (__fastcall **)(__int64, LPCITEMIDLIST, IShellFolder *, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 64LL))(
           a2,
           v8,
           psfParent,
           0LL,
           &unk_180639170,
           &v18) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, v10, 2LL, a7);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v11 < 0 )
    {
      if ( psfParent )
      {
        a3 = pidl;
        if ( pidl )
        {
          v11 = SHCreateItemWithParent(0LL, psfParent, pidl, &stru_1805F4700, ppvItem);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvItem[0] + 80LL))(
                    ppvItem[0],
                    v10,
                    1LL);
            if ( v11 >= 0 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 40LL))(v18, v10, a7);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem[0] + 16LL))(ppvItem[0]);
          }
        }
      }
    }
  }
LABEL_37:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621740, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)ppvItem);
  return (unsigned int)v11;
}
