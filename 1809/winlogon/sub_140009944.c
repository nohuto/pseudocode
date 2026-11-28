/*
 * XREFs of sub_140009944 @ 0x140009944
 * Callers:
 *     sub_1400098B0 @ 0x1400098B0 (sub_1400098B0.c)
 * Callees:
 *     sub_140009FBC @ 0x140009FBC (sub_140009FBC.c)
 *     sub_14003438C @ 0x14003438C (sub_14003438C.c)
 */

__int64 *__fastcall sub_140009944(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&InitOnce, 0, (PBOOL)&v4, (LPVOID *)&v5) && (_DWORD)v4 )
  {
    v5 = &qword_1400AAA68;
    qword_1400AAA68 = (__int64)off_140082210;
    qword_1400AAA80 = (__int64)&unk_1400A7640;
    sub_14003438C(a2);
    sub_140009FBC(&qword_1400AAA68, qword_1400AAA80);
    InitOnceComplete(&InitOnce, 0, &qword_1400AAA68);
  }
  return v5;
}
