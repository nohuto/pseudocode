/*
 * XREFs of ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x180198690
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$com_ptr_t@UIPersistFile@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ @ 0x18011F30C (--B-$com_ptr_t@UIPersistFile@@Uerr_returncode_policy@wil@@@wil@@QEBA_NXZ.c)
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
  if ( !wil::com_ptr_t<IPersistFile,wil::err_returncode_policy>::operator bool((_QWORD *)this + 2) )
    return -2147418113;
  result = RegOpenKeyExW(*v5, 0LL, 0, v4, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
