/*
 * XREFs of ?get_Type@CCustomPropertyProviderImpl@@UEAAJPEAUTypeName@Interop@Xaml@UI@Windows@@@Z @ 0x18009F790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCustomPropertyProviderImpl::get_Type(
        CCustomPropertyProviderImpl *this,
        struct Windows::UI::Xaml::Interop::TypeName *a2)
{
  __int64 result; // rax

  *((_DWORD *)a2 + 2) = 0;
  result = 2147500033LL;
  *(_QWORD *)a2 = 0LL;
  return result;
}
