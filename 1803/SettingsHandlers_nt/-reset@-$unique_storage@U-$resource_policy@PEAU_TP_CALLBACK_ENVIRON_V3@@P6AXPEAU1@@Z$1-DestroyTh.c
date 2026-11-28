/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_CALLBACK_ENVIRON_V3@@P6AXPEAU1@@Z$1?DestroyThreadpoolEnvironment@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_CALLBACK_ENVIRON_V3@@@Z @ 0x180058974
 * Callers:
 *     ??0CLanguageExperiencePackData@@AEAA@XZ @ 0x180056434 (--0CLanguageExperiencePackData@@AEAA@XZ.c)
 *     ??1CLanguageExperiencePackData@@UEAA@XZ @ 0x1800566E0 (--1CLanguageExperiencePackData@@UEAA@XZ.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18008B104 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_CALLBACK_ENVIRON_V3 *,void (*)(_TP_CALLBACK_ENVIRON_V3 *),&void DestroyThreadpoolEnvironment(_TP_CALLBACK_ENVIRON_V3 *),wistd::integral_constant<unsigned __int64,0>,_TP_CALLBACK_ENVIRON_V3 *,0,std::nullptr_t>>::reset(
        _QWORD *a1,
        __int64 a2)
{
  char v4; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  if ( *a1 )
  {
    v4 = 0;
    LastError = GetLastError();
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
  *a1 = a2;
}
