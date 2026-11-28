/*
 * XREFs of SetDefaultShellPath @ 0x1800CB450
 * Callers:
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AC820 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x1802A7A74 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     CreateItemFromUserInput @ 0x180478B4C (CreateItemFromUserInput.c)
 * Callees:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ACF10 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetDefaultShellPath(CShellUrl *this)
{
  unsigned int v2; // ebx
  int *v3; // rsi
  __int64 (__fastcall *v4)(CShellUrl *, ITEMIDLIST *); // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(CShellUrl *, const ITEMIDLIST *))(*(_QWORD *)this + 88LL))(this, &c_idlDesktop);
  v2 = 0;
  v3 = (int *)&unk_18056D308;
  do
  {
    if ( SHGetSpecialFolderLocation(0LL, *v3, &ppidl) >= 0 && ppidl )
    {
      v4 = *(__int64 (__fastcall **)(CShellUrl *, ITEMIDLIST *))(*(_QWORD *)this + 88LL);
      if ( v4 == CShellUrl::AddPath )
        CShellUrl::AddPath(this, ppidl);
      else
        ((void (__fastcall *)(CShellUrl *))v4)(this);
      CoTaskMemFree(ppidl);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 3 );
  return 0LL;
}
