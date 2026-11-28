/*
 * XREFs of ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x1801254DC
 * Callers:
 *     ??$CreateRegistryKeySetAclAndSetValue@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBG1AEB_N@Z @ 0x180125060 (--$CreateRegistryKeySetAclAndSetValue@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlat.c)
 *     ??$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x180126708 (--$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@Y.c)
 *     ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z @ 0x18012679C (--$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z.c)
 *     ??$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x180126830 (--$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform.c)
 *     ??$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x1801268D4 (--$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING_.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJPEBGAEAU_EXPLICIT_ACCESS_W@@@Z @ 0x180125EA4 (-RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJPEBGAEAU_EXPLICIT_ACCESS_W@@@Z.c)
 */

signed int __fastcall SpeechPlatform::Settings::AddAllApplicationPackagesACL(
        LPWSTR pObjectName,
        const unsigned __int16 *const a2)
{
  struct _EXPLICIT_ACCESS_W *v3; // r8
  signed int result; // eax
  bool v5; // sf
  DWORD cbSid; // [rsp+20h] [rbp-49h] BYREF
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+28h] [rbp-41h] BYREF
  _BYTE pSid[80]; // [rsp+60h] [rbp-9h] BYREF

  cbSid = 68;
  if ( CreateWellKnownSid(WinBuiltinAnyPackageSid, 0LL, pSid, &cbSid) )
    goto LABEL_5;
  result = GetLastError();
  v5 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v5 = result < 0;
  }
  if ( !v5 )
  {
LABEL_5:
    *((_DWORD *)&pListOfExplicitEntries.Trustee.TrusteeType + 1) = 0;
    pListOfExplicitEntries.grfAccessMode = SET_ACCESS;
    pListOfExplicitEntries.grfInheritance = 2;
    pListOfExplicitEntries.grfAccessPermissions = 0x80000000;
    pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)pSid;
    memset(&pListOfExplicitEntries.grfInheritance + 1, 0, 20);
    pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
    return SpeechPlatform::Settings::Details::RegKeyAddToDacl(pObjectName, &pListOfExplicitEntries, v3);
  }
  return result;
}
