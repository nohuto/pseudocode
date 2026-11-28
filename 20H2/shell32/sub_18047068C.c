/*
 * XREFs of sub_18047068C @ 0x18047068C
 * Callers:
 *     sub_18046E67C @ 0x18046E67C (sub_18046E67C.c)
 * Callees:
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 */

bool sub_18047068C()
{
  char v0; // bl
  int v2; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( (int)sub_1800CAB4C(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
              L"SkipSameDateAndSize",
              0,
              &v2) >= 0 )
    return v2 != 0;
  return v0;
}
