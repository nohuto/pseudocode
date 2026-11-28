/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_POOL@@P6AXPEAU1@@Z$1?CloseThreadpool@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_POOL@@@Z @ 0x180058A08
 * Callers:
 *     ??0CLanguageExperiencePackData@@AEAA@XZ @ 0x180056434 (--0CLanguageExperiencePackData@@AEAA@XZ.c)
 *     ??1CLanguageExperiencePackData@@UEAA@XZ @ 0x1800566E0 (--1CLanguageExperiencePackData@@UEAA@XZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008B104 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_POOL *,void (*)(_TP_POOL *),&void CloseThreadpool(_TP_POOL *),wistd::integral_constant<unsigned __int64,0>,_TP_POOL *,0,std::nullptr_t>>::reset(
        _TP_POOL **a1,
        _TP_POOL *a2)
{
  _TP_POOL *v2; // rsi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v2 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    LastError = GetLastError();
    CloseThreadpool(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
