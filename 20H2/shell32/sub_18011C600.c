/*
 * XREFs of sub_18011C600 @ 0x18011C600
 * Callers:
 *     sub_18011C5F4 @ 0x18011C5F4 (sub_18011C5F4.c)
 *     sub_18011C67F @ 0x18011C67F (sub_18011C67F.c)
 *     sub_18011C691 @ 0x18011C691 (sub_18011C691.c)
 *     sub_18011C6A3 @ 0x18011C6A3 (sub_18011C6A3.c)
 *     sub_18011C6B5 @ 0x18011C6B5 (sub_18011C6B5.c)
 *     sub_18011C6C7 @ 0x18011C6C7 (sub_18011C6C7.c)
 *     sub_18011C6D9 @ 0x18011C6D9 (sub_18011C6D9.c)
 *     sub_18011C6EB @ 0x18011C6EB (sub_18011C6EB.c)
 *     sub_18011C6FD @ 0x18011C6FD (sub_18011C6FD.c)
 *     sub_18011C70F @ 0x18011C70F (sub_18011C70F.c)
 *     sub_18011C721 @ 0x18011C721 (sub_18011C721.c)
 *     sub_18011C733 @ 0x18011C733 (sub_18011C733.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011C600(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&edputil_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
