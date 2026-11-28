/*
 * XREFs of sub_14007AA74 @ 0x14007AA74
 * Callers:
 *     sub_14007A58C @ 0x14007A58C (sub_14007A58C.c)
 *     sub_14007A624 @ 0x14007A624 (sub_14007A624.c)
 *     sub_14007A6BC @ 0x14007A6BC (sub_14007A6BC.c)
 * Callees:
 *     sub_140009FBC @ 0x140009FBC (sub_140009FBC.c)
 *     sub_14003438C @ 0x14003438C (sub_14003438C.c)
 */

__int64 *__fastcall sub_14007AA74(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1400AABF0, 0, (PBOOL)&v4, (LPVOID *)&v5) && (_DWORD)v4 )
  {
    v5 = &qword_1400AABF8;
    qword_1400AABF8 = (__int64)off_140082230;
    qword_1400AAC10 = (__int64)&unk_1400A77D8;
    sub_14003438C(a2);
    sub_140009FBC(&qword_1400AABF8, (void *)qword_1400AAC10);
    InitOnceComplete(&stru_1400AABF0, 0, &qword_1400AABF8);
  }
  return v5;
}
