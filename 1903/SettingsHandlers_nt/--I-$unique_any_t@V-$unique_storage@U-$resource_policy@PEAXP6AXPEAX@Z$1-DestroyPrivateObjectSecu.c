/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?DestroyPrivateObjectSecurity@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180039BE8
 * Callers:
 *     ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x180039F94 (-CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180040B90 (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800A9CF0 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::DestroyPrivateObjectSecurity(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(
        void **a1)
{
  void *v1; // rdi
  DWORD LastError; // eax
  char v5; // [rsp+30h] [rbp+8h] BYREF
  DWORD v6; // [rsp+34h] [rbp+Ch]
  PSECURITY_DESCRIPTOR ObjectDescriptor; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    LastError = GetLastError();
    ObjectDescriptor = v1;
    v6 = LastError;
    DestroyPrivateObjectSecurity(&ObjectDescriptor);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = 0LL;
  return a1;
}
