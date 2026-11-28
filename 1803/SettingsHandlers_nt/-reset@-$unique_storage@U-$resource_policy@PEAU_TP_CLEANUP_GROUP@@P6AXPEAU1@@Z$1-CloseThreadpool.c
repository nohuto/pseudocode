/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_CLEANUP_GROUP@@P6AXPEAU1@@Z$1?CloseThreadpoolCleanupGroup@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_CLEANUP_GROUP@@@Z @ 0x1800589B4
 * Callers:
 *     ??0CLanguageExperiencePackData@@AEAA@XZ @ 0x180056434 (--0CLanguageExperiencePackData@@AEAA@XZ.c)
 *     ??1CLanguageExperiencePackData@@UEAA@XZ @ 0x1800566E0 (--1CLanguageExperiencePackData@@UEAA@XZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008B104 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_CLEANUP_GROUP *,void (*)(_TP_CLEANUP_GROUP *),&void CloseThreadpoolCleanupGroup(_TP_CLEANUP_GROUP *),wistd::integral_constant<unsigned __int64,0>,_TP_CLEANUP_GROUP *,0,std::nullptr_t>>::reset(
        _TP_CLEANUP_GROUP **a1,
        _TP_CLEANUP_GROUP *a2)
{
  _TP_CLEANUP_GROUP *v2; // rsi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v2 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    LastError = GetLastError();
    CloseThreadpoolCleanupGroup(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
