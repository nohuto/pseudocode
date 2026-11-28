/*
 * XREFs of sub_1803E8000 @ 0x1803E8000
 * Callers:
 *     sub_1803E7570 @ 0x1803E7570 (sub_1803E7570.c)
 *     sub_1803E7E70 @ 0x1803E7E70 (sub_1803E7E70.c)
 *     sub_1803E8050 @ 0x1803E8050 (sub_1803E8050.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool sub_1803E8000()
{
  _BYTE v1[8]; // [rsp+20h] [rbp-18h] BYREF

  return sub_180068D9C(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           L"LaunchConfirmationOverride",
           v1) >= 0;
}
