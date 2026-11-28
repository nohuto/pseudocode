/*
 * XREFs of ??0PiiSafeKnownFolderList@@QEAA@XZ @ 0x18010EE90
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x180032F4C (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 * Callees:
 *     ??0PiiSafeKnownFolder@@QEAA@XZ @ 0x1800DA954 (--0PiiSafeKnownFolder@@QEAA@XZ.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112418 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

PiiSafeKnownFolderList *__fastcall PiiSafeKnownFolderList::PiiSafeKnownFolderList(PiiSafeKnownFolderList *this)
{
  PiiSafeKnownFolder *v2; // rbx
  __int64 v3; // rdi

  v2 = this;
  v3 = 50LL;
  do
  {
    PiiSafeKnownFolder::PiiSafeKnownFolder(v2);
    v2 = (PiiSafeKnownFolder *)((char *)v2 + 16);
    --v3;
  }
  while ( v3 );
  `eh vector constructor iterator'(
    (char *)this + 800,
    8uLL,
    0x32uLL,
    (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
    (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
  *((_DWORD *)this + 300) = 0;
  return this;
}
