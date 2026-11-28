/*
 * XREFs of ?Initialize@CFilePlaceholder@@UEAAJPEBGK@Z @ 0x180362600
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z @ 0x180363FE0 (-_GetFileDataFromHandle@CFilePlaceholder@@AEAAJPEAX@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x1803C6D4C (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 */

__int64 __fastcall CFilePlaceholder::Initialize(_RTL_CRITICAL_SECTION *this, const unsigned __int16 *a2, int a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  signed int PlaceholderFile; // edi
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp-48h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-40h]

  v3 = this + 2;
  EnterCriticalSection(this + 2);
  v9 = v3;
  if ( (a3 & 0x1000) != 0 )
  {
    PlaceholderFile = -2147024809;
  }
  else
  {
    PlaceholderFile = this[3].DebugInfo != 0LL ? 0x800704DF : 0;
    if ( !this[3].DebugInfo )
    {
      hObject = 0LL;
      PlaceholderFile = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(a2, 128LL, 7LL);
      if ( PlaceholderFile >= 0 )
      {
        PlaceholderFile = CFilePlaceholder::_GetFileDataFromHandle((CFilePlaceholder *)this, hObject);
        if ( PlaceholderFile >= 0 )
        {
          LODWORD(this[3].LockSemaphore) = a3;
          PlaceholderFile = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                              &this[3].DebugInfo,
                              (__int64)a2,
                              0xFFFFFFFFFFFFFFFFuLL);
        }
      }
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return (unsigned int)PlaceholderFile;
}
