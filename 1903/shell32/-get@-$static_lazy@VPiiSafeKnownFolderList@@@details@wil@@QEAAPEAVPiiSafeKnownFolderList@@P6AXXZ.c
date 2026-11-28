/*
 * XREFs of ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1801023A4
 * Callers:
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180102290 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800CA130 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ?Initialize@PiiSafeKnownFolderList@@QEAAXXZ @ 0x180102978 (-Initialize@PiiSafeKnownFolderList@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     atexit @ 0x1801063CC (atexit.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

char *__fastcall wil::details::static_lazy<PiiSafeKnownFolderList>::get(__int64 a1, void (__cdecl *a2)())
{
  char *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = byte_18067EA40;
    memset_0(byte_18067EA40, 0, 0x240uLL);
    `vector constructor iterator'(
      byte_18067EA40,
      16LL,
      24LL,
      (void (__fastcall *)(char *))PiiSafeKnownFolder::PiiSafeKnownFolder);
    `vector constructor iterator'(
      byte_18067EBC0,
      8LL,
      24LL,
      (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    atexit(a2);
    PiiSafeKnownFolderList::Initialize((PiiSafeKnownFolderList *)byte_18067EA40);
    InitOnceComplete(&`PiiSafeKnownFolderList::Instance'::`2'::wrapper, 0, byte_18067EA40);
  }
  return v4;
}
