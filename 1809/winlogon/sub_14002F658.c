/*
 * XREFs of sub_14002F658 @ 0x14002F658
 * Callers:
 *     sub_140007F44 @ 0x140007F44 (sub_140007F44.c)
 *     sub_14005BF60 @ 0x14005BF60 (sub_14005BF60.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 * Callees:
 *     sub_14007A624 @ 0x14007A624 (sub_14007A624.c)
 */

__int64 sub_14002F658()
{
  DWORD v1; // [rsp+50h] [rbp+8h] BYREF
  int v2; // [rsp+58h] [rbp+10h] BYREF

  v1 = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\SharedPC",
    L"SharedPCMode",
    0x20010010u,
    0LL,
    &v2,
    &v1);
  if ( v2 != 1 )
    return 0LL;
  sub_14007A624();
  return 1LL;
}
