/*
 * XREFs of McTemplateU0jqj @ 0x1803681B8
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180365E70 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 * Callees:
 *     McGenEventWriteUM @ 0x1800BC3DC (McGenEventWriteUM.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jqj(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  _BYTE v6[16]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v7; // [rsp+30h] [rbp-40h]
  __int64 v8; // [rsp+38h] [rbp-38h]
  int *v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]
  int v13; // [rsp+98h] [rbp+28h] BYREF

  v13 = a4;
  v7 = a3;
  v9 = &v13;
  v11 = a5;
  v8 = 16LL;
  v10 = 4LL;
  v12 = 16LL;
  return McGenEventWriteUM(
           a1,
           &SearchBox_LinguisticAlternativeGenerator_GenerateAlternatives_Start,
           4u,
           (_EVENT_DATA_DESCRIPTOR *)v6);
}
