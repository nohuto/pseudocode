/*
 * XREFs of sub_18053E520 @ 0x18053E520
 * Callers:
 *     sub_18053E310 @ 0x18053E310 (sub_18053E310.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800C72D0 (SHMapPIDLToSystemImageListIndex.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053E520(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v3; // ebx
  const ITEMIDLIST *v7; // rdx
  HRESULT v8; // edi
  IShellFolder *pshf; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    *a3 = 0;
    if ( PathFileExistsW(*(LPCWSTR *)(a1 + 24)) )
      *a3 = Shell_GetCachedImageIndexW(*(LPCWSTR *)(a1 + 24), *(_DWORD *)(a1 + 32), 2u);
    if ( *a3 <= 0 )
      return (unsigned int)-2147467259;
    return v3;
  }
  else
  {
    v7 = *(const ITEMIDLIST **)(a1 + 40);
    if ( v7 )
    {
      v8 = SHBindToFolderIDListParentEx(0LL, v7, 0LL, &stru_1805F47A8, (void **)&pshf, &pidl);
      if ( v8 >= 0 )
      {
        v11 = 0x1000000;
        v8 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, int *))pshf->lpVtbl->GetAttributesOf)(
               pshf,
               1LL,
               &pidl,
               &v11);
        if ( v8 >= 0 )
          *a3 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
        ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
      }
      return (unsigned int)v8;
    }
    else
    {
      return 2147500037LL;
    }
  }
}
