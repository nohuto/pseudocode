/*
 * XREFs of sub_18002F914 @ 0x18002F914
 * Callers:
 *     sub_18002F8B8 @ 0x18002F8B8 (sub_18002F8B8.c)
 *     sub_1803FA170 @ 0x1803FA170 (sub_1803FA170.c)
 *     sub_1803FA3BC @ 0x1803FA3BC (sub_1803FA3BC.c)
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18002F914()
{
  LSTATUS ValueFromHKCUHKLM; // eax
  unsigned int v1; // ecx
  DWORD v3; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"LaunchTo",
                        16,
                        0LL,
                        &v4,
                        &v3);
  v1 = v4;
  if ( ValueFromHKCUHKLM )
    return 2;
  return v1;
}
