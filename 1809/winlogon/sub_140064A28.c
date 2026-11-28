/*
 * XREFs of sub_140064A28 @ 0x140064A28
 * Callers:
 *     sub_14005E1A8 @ 0x14005E1A8 (sub_14005E1A8.c)
 *     sub_14005E2B8 @ 0x14005E2B8 (sub_14005E2B8.c)
 * Callees:
 *     sub_140009FBC @ 0x140009FBC (sub_140009FBC.c)
 *     sub_14003438C @ 0x14003438C (sub_14003438C.c)
 */

__int64 *__fastcall sub_140064A28(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1400AA4E8, 0, (PBOOL)&v4, (LPVOID *)&v5) && (_DWORD)v4 )
  {
    v5 = &qword_1400AA4F0;
    qword_1400AA4F0 = (__int64)off_140082230;
    qword_1400AA508 = (__int64)&unk_1400A76B0;
    sub_14003438C(a2);
    sub_140009FBC(&qword_1400AA4F0, (void *)qword_1400AA508);
    InitOnceComplete(&stru_1400AA4E8, 0, &qword_1400AA4F0);
  }
  return v5;
}
