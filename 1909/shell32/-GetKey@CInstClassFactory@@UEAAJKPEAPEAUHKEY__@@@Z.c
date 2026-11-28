/*
 * XREFs of ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x180198F30
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x180198568 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

LSTATUS __fastcall CInstClassFactory::GetKey(CInstClassFactory *this, int a2, HKEY *a3)
{
  LSTATUS result; // eax
  REGSAM v4; // edx
  HKEY *v5; // rcx
  HKEY *phkResult; // r8

  *a3 = 0LL;
  if ( (a2 & 0xFFFDFFE6) != 0 )
    return -2147024809;
  if ( a2 == 16 )
    return CInstClassFactory::GetKeyForNotifications((CInstClassFactory *)((char *)this - 16), a3);
  if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator bool((_QWORD *)this + 2) )
    return -2147418113;
  result = RegOpenKeyExW(*v5, 0LL, 0, v4, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
