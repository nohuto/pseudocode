/*
 * XREFs of ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x180273E40
 * Callers:
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1802749E0 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180274CA0 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180274D00 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180274DD0 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x18026D18C (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x18026D1E4 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$?0$0DL@@StringReference@Internal@Windows@@QEAA@AEAY0DL@$$CBG@Z @ 0x18026D294 (--$-0$0DL@@StringReference@Internal@Windows@@QEAA@AEAY0DL@$$CBG@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18026FB78 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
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
  const unsigned __int16 *v10; // rdx
  HSTRING string[4]; // [rsp+20h] [rbp-38h] BYREF
  BOOL hasEmbedNull[2]; // [rsp+40h] [rbp-18h] BYREF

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
    v8 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[59])v10);
  }
  else
  {
    v7 = -2147024809;
    v8 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[24])v9);
  }
  RoOriginateError(2147942487LL, *v8);
  return v7;
}
