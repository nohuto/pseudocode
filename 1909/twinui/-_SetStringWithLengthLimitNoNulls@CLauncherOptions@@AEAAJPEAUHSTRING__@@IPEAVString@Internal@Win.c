/*
 * XREFs of ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AEAAJPEAUHSTRING__@@IPEAVString@Internal@Windows@@@Z @ 0x1800AEB94
 * Callers:
 *     ?put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x1800AEB40 (-put_TargetApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180165B20 (-put_ContentType@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180165E20 (-put_PreferredApplicationDisplayName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z @ 0x180165E80 (-put_PreferredApplicationPackageFamilyName@CLauncherOptions@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180040B98 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??$?0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z @ 0x1800A8E60 (--$-0$0BI@@StringReference@Internal@Windows@@QEAA@AEAY0BI@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x180150654 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$?0$0DL@@StringReference@Internal@Windows@@QEAA@AEAY0DL@$$CBG@Z @ 0x1801506AC (--$-0$0DL@@StringReference@Internal@Windows@@QEAA@AEAY0DL@$$CBG@Z.c)
 */

__int64 __fastcall CLauncherOptions::_SetStringWithLengthLimitNoNulls(
        CLauncherOptions *this,
        HSTRING a2,
        UINT32 a3,
        HSTRING *a4)
{
  const unsigned __int16 *v7; // rdx
  unsigned int v8; // edi
  HSTRING *v10; // rax
  BOOL hasEmbedNull[2]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+28h] [rbp-30h] BYREF

  if ( WindowsIsStringEmpty(a2) )
  {
    v8 = -2147024809;
    v10 = (HSTRING *)Windows::Internal::StringReference::StringReference(string, L"Empty string is not allowed.");
LABEL_9:
    RoOriginateError(2147942487LL, *v10);
    return v8;
  }
  if ( WindowsGetStringLen(a2) > a3 )
  {
    v8 = -2147024809;
    v10 = Windows::Internal::StringReference::StringReference(string, L"The string is too long.");
    goto LABEL_9;
  }
  hasEmbedNull[0] = 0;
  WindowsStringHasEmbeddedNull(a2, hasEmbedNull);
  if ( hasEmbedNull[0] )
  {
    v8 = -2147024809;
    v10 = (HSTRING *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[59])v7);
    goto LABEL_9;
  }
  *(_QWORD *)hasEmbedNull = a2;
  return (unsigned int)Windows::Internal::String::Initialize(a4, (HSTRING *)hasEmbedNull);
}
