/*
 * XREFs of ?IsEnlightenmenOverrideOn@@YA_NXZ @ 0x1803B23A0
 * Callers:
 *     ?get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z @ 0x1803B19D0 (-get_LaunchCount@CApplicationUsage@@UEAAJPEAI@Z.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803B2220 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z @ 0x1803B23F0 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

bool IsEnlightenmenOverrideOn(void)
{
  unsigned int v1; // [rsp+20h] [rbp-18h] BYREF

  return SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations\\MicrosoftExperiences",
           L"LaunchConfirmationOverride",
           &v1) >= 0;
}
