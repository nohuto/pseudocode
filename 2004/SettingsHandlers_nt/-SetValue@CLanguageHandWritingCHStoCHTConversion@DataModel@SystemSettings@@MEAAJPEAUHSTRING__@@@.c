/*
 * XREFs of ?SetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800F10D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z @ 0x1800FF850 (-SetTabtipUserKeyDWORDSetting@@YAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::SetValue(
        RTL_SRWLOCK *this,
        HSTRING a2)
{
  WCHAR *v4; // r14
  int ResourceStringById; // ebx
  signed int v6; // edi
  unsigned __int16 **v7; // r8
  const WCHAR *StringRawBuffer; // rax
  _DWORD *Ptr; // rbp
  LPCWCH lpString2[6]; // [rsp+30h] [rbp-168h] BYREF
  wchar_t Buffer[128]; // [rsp+60h] [rbp-138h] BYREF

  lpString2[3] = (LPCWCH)-2LL;
  v4 = (WCHAR *)&this[26];
  AcquireSRWLockShared(this + 26);
  lpString2[4] = v4;
  ResourceStringById = 0;
  v6 = 0;
  while ( v6 <= 2 )
  {
    ResourceStringById = StringCchPrintfW(
                           Buffer,
                           128LL,
                           L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                           (unsigned int)v6);
    if ( ResourceStringById >= 0 )
    {
      lpString2[0] = 0LL;
      lpString2[1] = (LPCWCH)-1LL;
      lpString2[2] = (LPCWCH)-1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)Buffer,
                             (unsigned __int16 **)lpString2,
                             v7);
      if ( ResourceStringById >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, lpString2[0], -1, 0) == 2 )
        {
          Ptr = this[27].Ptr;
          ResourceStringById = 0;
          if ( v6 != Ptr[513] )
          {
            if ( (unsigned int)WinSqmIsOptedIn() && !Ptr[513] && v6 )
              WinSqmIncrementDWORD(0LL, 11759LL, 1LL);
            ResourceStringById = SetTabtipUserKeyDWORDSetting(L"CHStoCHTConversion", v6);
            if ( ResourceStringById >= 0 )
              Ptr[513] = v6;
          }
          if ( lpString2[0] )
            CoTaskMemFree((LPVOID)lpString2[0]);
          break;
        }
      }
      if ( lpString2[0] )
        CoTaskMemFree((LPVOID)lpString2[0]);
    }
    ++v6;
    if ( ResourceStringById < 0 )
      break;
  }
  if ( v4 )
    ReleaseSRWLockShared((PSRWLOCK)v4);
  return (unsigned int)ResourceStringById;
}
