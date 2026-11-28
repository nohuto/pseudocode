/*
 * XREFs of ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x18010A81C
 * Callers:
 *     ??$CreateRegistryKeySetAclAndSetValue@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBG1AEB_N@Z @ 0x18010A3A4 (--$CreateRegistryKeySetAclAndSetValue@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlat.c)
 *     ??$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x18010B9C8 (--$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@Y.c)
 *     ??$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z @ 0x18010BA5C (--$Set@USpeed@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBK@Z.c)
 *     ??$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x18010BAF0 (--$Set@UUseRelaxedRecognition@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform.c)
 *     ??$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x18010BB94 (--$Set@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJPEBGAEAU_EXPLICIT_ACCESS_W@@@Z @ 0x18010B1E4 (-RegKeyAddToDacl@Details@Settings@SpeechPlatform@@YAJPEBGAEAU_EXPLICIT_ACCESS_W@@@Z.c)
 */

signed int __fastcall SpeechPlatform::Settings::AddAllApplicationPackagesACL(
        LPWSTR pObjectName,
        const unsigned __int16 *const a2)
{
  signed int result; // eax
  bool v4; // sf
  struct _EXPLICIT_ACCESS_W *v5; // r8
  DWORD cbSid; // [rsp+20h] [rbp-49h] BYREF
  struct _EXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+28h] [rbp-41h] BYREF
  _BYTE pSid[80]; // [rsp+60h] [rbp-9h] BYREF

  cbSid = 68;
  if ( CreateWellKnownSid(WinBuiltinAnyPackageSid, 0LL, pSid, &cbSid) )
    goto LABEL_5;
  result = GetLastError();
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
  {
LABEL_5:
    memset_0(&pListOfExplicitEntries, 0, sizeof(pListOfExplicitEntries));
    pListOfExplicitEntries.Trustee.TrusteeForm = TRUSTEE_IS_SID;
    pListOfExplicitEntries.grfAccessPermissions = 0x80000000;
    pListOfExplicitEntries.grfAccessMode = SET_ACCESS;
    pListOfExplicitEntries.grfInheritance = 2;
    pListOfExplicitEntries.Trustee.ptstrName = (LPWCH)pSid;
    pListOfExplicitEntries.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
    return SpeechPlatform::Settings::Details::RegKeyAddToDacl(pObjectName, &pListOfExplicitEntries, v5);
  }
  return result;
}
