/*
 * XREFs of _lambda_7ba06dc095f72ea0d41df1c2b441fd22_::operator() @ 0x18008E05C
 * Callers:
 *     std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_7ba06dc095f72ea0d41df1c2b441fd22___ @ 0x18008DF48 (std--any_of_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--basic_st_ea_18008DF48.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003320C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     TransformInputMethodsForLanguage @ 0x18008DD80 (TransformInputMethodsForLanguage.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800DBC9C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC920 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 */

bool __fastcall lambda_7ba06dc095f72ea0d41df1c2b441fd22_::operator()(
        const unsigned __int16 ***a1,
        const unsigned __int16 *a2)
{
  int Error; // edi
  const unsigned __int16 **v4; // rdx
  int v6; // ebx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10[4]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v11[4]; // [rsp+48h] [rbp-30h] BYREF

  Error = 0;
  v4 = *a1;
  string = 0LL;
  if ( (unsigned __int64)v4[3] < 8 )
    v4 = (const unsigned __int16 **)a1;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v10, *v4);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const unsigned __int16 **)a2;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v11, a2);
  WindowsDeleteString(string);
  string = 0LL;
  *(_DWORD *)a1[1] = TransformInputMethodsForLanguage(v11[0], v10[0], (__int64)&string);
  v6 = *(_DWORD *)a1[1];
  if ( v6 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( !(unsigned int)SetDefaultLayoutOrTip(StringRawBuffer, 0LL) )
      Error = ResultFromKnownLastError();
    *(_DWORD *)a1[1] = Error;
    v6 = *(_DWORD *)a1[1];
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  return v6 >= 0;
}
