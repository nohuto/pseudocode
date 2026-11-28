/*
 * XREFs of ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x180149900
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x18014B1D0 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x18014B4A0 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x18014B500 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x18014B5D0 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180046304 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x18012EF8C (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18012EFE4 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$?0$0DL@@StringReference@Internal@Windows@@QEAA@AEAY0DL@$$CBG@Z @ 0x18012F03C (--$-0$0DL@@StringReference@Internal@Windows@@QEAA@AEAY0DL@$$CBG@Z.c)
 */

__int64 __fastcall CLauncherOptions::_SetStringWithLengthLimitNoNulls(
        CLauncherOptions *this,
        HSTRING a2,
        UINT32 a3,
        HSTRING *a4)
{
  unsigned int v7; // edi
  HSTRING *v8; // rax
  const unsigned __int16 *v9; // rdx
  BOOL hasEmbedNull[2]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+28h] [rbp-30h] BYREF

  if ( WindowsIsStringEmpty(a2) )
  {
    v7 = -2147024809;
    v8 = Windows::Internal::StringReference::StringReference(string, L"Empty string is not allowed.");
  }
  else if ( WindowsGetStringLen(a2) <= a3 )
  {
    hasEmbedNull[0] = 0;
    WindowsStringHasEmbeddedNull(a2, hasEmbedNull);
    if ( !hasEmbedNull[0] )
    {
      *(_QWORD *)hasEmbedNull = a2;
      return (unsigned int)Windows::Internal::String::Initialize(a4, (HSTRING *)hasEmbedNull);
    }
    v7 = -2147024809;
    v8 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[59])v9);
  }
  else
  {
    v7 = -2147024809;
    v8 = Windows::Internal::StringReference::StringReference(string, L"The string is too long.");
  }
  RoOriginateError(2147942487LL, *v8);
  return v7;
}
