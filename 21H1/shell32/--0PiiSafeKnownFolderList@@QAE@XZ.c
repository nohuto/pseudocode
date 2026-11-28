/*
 * XREFs of ??0PiiSafeKnownFolderList@@QAE@XZ @ 0x6990AD2F
 * Callers:
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAEPAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x6990C87B (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QAEPAVPiiSafeKnownFolderList@@P6AXXZ@Z.c)
 * Callees:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x69934D13 (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 */

PiiSafeKnownFolderList *__thiscall PiiSafeKnownFolderList::PiiSafeKnownFolderList(PiiSafeKnownFolderList *this)
{
  unsigned int v3; // [esp+0h] [ebp-14h]
  void *(__thiscall *v4)(void *); // [esp+4h] [ebp-10h]

  `vector constructor iterator'((void *)0x32, (unsigned int)PiiSafeKnownFolder::PiiSafeKnownFolder, v3, v4);
  `eh vector constructor iterator'(
    (char *)this + 400,
    4u,
    0x32u,
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>);
  *((_DWORD *)this + 150) = 0;
  return this;
}
