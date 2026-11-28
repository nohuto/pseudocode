/*
 * XREFs of ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z @ 0x18030BA5C
 * Callers:
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x18030B1B8 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180118EF0 (_alloca_probe.c)
 *     ?InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z @ 0x18030B688 (-InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z.c)
 */

__int64 __fastcall TryURLSearchHooks(char *a1, char *a2, unsigned int a3, struct ISearchContext *a4)
{
  unsigned int v6; // ebx
  int i; // edi
  int v8; // eax
  struct IURLSearchHook *Ptr; // rax
  unsigned int v10; // eax
  char v12[4176]; // [rsp+30h] [rbp-1078h] BYREF

  v6 = -2147467259;
  StringCchCopyW(v12, 2084LL, a1);
  for ( i = 0; ; ++i )
  {
    v8 = g_hdpaHooks ? *(_DWORD *)g_hdpaHooks : 0;
    if ( i >= v8 )
      break;
    Ptr = (struct IURLSearchHook *)g_pfn_DPA_GetPtr(g_hdpaHooks, i);
    if ( !Ptr )
      return 2147500037LL;
    v10 = InvokeURLSearchHook(Ptr, v12, a2, a3);
    v6 = v10;
    if ( !v10 || v10 == -2147467260 )
      break;
    if ( v10 == 1 )
      StringCchCopyW(v12, 2084LL, a2);
  }
  return v6;
}
