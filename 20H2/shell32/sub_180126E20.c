/*
 * XREFs of sub_180126E20 @ 0x180126E20
 * Callers:
 *     sub_1803F1180 @ 0x1803F1180 (sub_1803F1180.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1803F0AC4 @ 0x1803F0AC4 (sub_1803F0AC4.c)
 */

__int64 __fastcall sub_180126E20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // ebx
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_1806038C8, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v6);
  v4 = sub_1803F0AC4();
  if ( v4 < 0 )
    sub_1801E13B8(
      retaddr,
      652LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp");
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(v3, &unk_180603978, (unsigned int)v4);
  return 0LL;
}
