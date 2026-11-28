/*
 * XREFs of ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x180029C50
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180029B3C (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18002D604 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x18010AC80 (-Initialize@PiiSafeKnownFolderList@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     atexit @ 0x18010E124 (atexit.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

LPVOID __fastcall wil::details::static_lazy<PiiSafeKnownFolderList>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &v5, &v4) && v5 )
  {
    v4 = &unk_18067B718;
    memset_0(&unk_18067B718, 0, 0x90uLL);
    `vector constructor iterator'(
      &unk_18067B718,
      0x10uLL,
      6uLL,
      (void *(*)(void *))PiiSafeKnownFolder::PiiSafeKnownFolder);
    `vector constructor iterator'(&unk_18067B778, 8uLL, 6uLL, (void *(*)(void *))NULLABLESTRING::NULLABLESTRING);
    atexit(a2);
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)&unk_18067B718);
    InitOnceComplete(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &unk_18067B718);
  }
  return v4;
}
