/*
 * XREFs of sub_180086BD4 @ 0x180086BD4
 * Callers:
 *     sub_180086AAC @ 0x180086AAC (sub_180086AAC.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 * Callees:
 *     sub_180086FA0 @ 0x180086FA0 (sub_180086FA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_180086BD4(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v3; // dl
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  v2 = sub_180086FA0(a2, &v8);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = v8 - 0x4E5A0E07B2952B16LL;
    if ( (_QWORD)v8 == 0x4E5A0E07B2952B16LL )
      v4 = *((_QWORD *)&v8 + 1) + 0x51B346D33AA76C47LL;
    if ( !v4 )
      return 1;
    v5 = v8 - 0x45002F961BEF2128LL;
    if ( (_QWORD)v8 == 0x45002F961BEF2128LL )
      v5 = *((_QWORD *)&v8 + 1) + 0x4D63FB3F72F68346LL;
    if ( !v5 )
      return 1;
    v6 = v8 - 0x450AD93304731B67LL;
    if ( (_QWORD)v8 == 0x450AD93304731B67LL )
      v6 = *((_QWORD *)&v8 + 1) + 0x1F76BD132B51970LL;
    if ( !v6 )
      return 1;
  }
  return v3;
}
