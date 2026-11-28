/*
 * XREFs of ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x1802185C8
 * Callers:
 *     ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802123CC (-CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180211B78 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall CExtensionStateManager::_Initialize(
        CExtensionStateManager *this,
        const unsigned __int16 *a2,
        HSTRING a3)
{
  HKEY *phkResult; // rdi
  signed int v4; // ebx
  PCWSTR StringRawBuffer; // rax
  LSTATUS Key; // eax
  LPCWSTR lpSubKey[5]; // [rsp+50h] [rbp-28h] BYREF

  phkResult = (HKEY *)((char *)this + 16);
  v4 = *((_QWORD *)this + 2) != 0LL ? 0x8000FFFF : 0;
  if ( !*((_QWORD *)this + 2) )
  {
    memset(lpSubKey, 0, 24);
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
           lpSubKey,
           (size_t *)L"%s\\%s",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AppContract",
           StringRawBuffer);
    if ( v4 >= 0 )
    {
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0xF003Fu, 0LL, phkResult, 0LL);
      v4 = Key;
      if ( Key > 0 )
        v4 = (unsigned __int16)Key | 0x80070000;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)lpSubKey);
  }
  return (unsigned int)v4;
}
