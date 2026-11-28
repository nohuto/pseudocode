/*
 * XREFs of SetDefaultShellPath @ 0x180109410
 * Callers:
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801093A0 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z @ 0x18033C9D4 (-AsyncParse@CShellUrl@@QEAAXPEAVCAsyncParseInitData@@@Z.c)
 *     CreateItemFromUserInput @ 0x180516638 (CreateItemFromUserInput.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SetDefaultShellPath(__int64 a1)
{
  unsigned int v2; // ebx
  int *v3; // rdi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, const ITEMIDLIST *))(*(_QWORD *)a1 + 88LL))(a1, &c_idlDesktop);
  v2 = 0;
  v3 = (int *)&unk_180611508;
  do
  {
    if ( SHGetSpecialFolderLocation(0LL, *v3, &ppidl) >= 0 && ppidl )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 88LL))(a1);
      CoTaskMemFree(ppidl);
    }
    ++v2;
    ++v3;
  }
  while ( v2 < 3 );
  return 0LL;
}
