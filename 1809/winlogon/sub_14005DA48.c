/*
 * XREFs of sub_14005DA48 @ 0x14005DA48
 * Callers:
 *     sub_140037594 @ 0x140037594 (sub_140037594.c)
 *     sub_140037738 @ 0x140037738 (sub_140037738.c)
 *     sub_14005A8DC @ 0x14005A8DC (sub_14005A8DC.c)
 *     sub_14005A9E0 @ 0x14005A9E0 (sub_14005A9E0.c)
 *     sub_140060220 @ 0x140060220 (sub_140060220.c)
 *     sub_140061060 @ 0x140061060 (sub_140061060.c)
 *     sub_1400611AC @ 0x1400611AC (sub_1400611AC.c)
 *     sub_140061490 @ 0x140061490 (sub_140061490.c)
 *     sub_140064B2C @ 0x140064B2C (sub_140064B2C.c)
 *     sub_14006F404 @ 0x14006F404 (sub_14006F404.c)
 *     sub_14006F468 @ 0x14006F468 (sub_14006F468.c)
 *     sub_140070074 @ 0x140070074 (sub_140070074.c)
 *     sub_140072EC8 @ 0x140072EC8 (sub_140072EC8.c)
 *     sub_140072FA0 @ 0x140072FA0 (sub_140072FA0.c)
 *     sub_140073250 @ 0x140073250 (sub_140073250.c)
 * Callees:
 *     sub_140009FBC @ 0x140009FBC (sub_140009FBC.c)
 *     sub_14003438C @ 0x14003438C (sub_14003438C.c)
 */

__int64 *__fastcall sub_14005DA48(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&stru_1400AA480, 0, (PBOOL)&v4, (LPVOID *)&v5) && (_DWORD)v4 )
  {
    v5 = &qword_1400AA488;
    qword_1400AA488 = (__int64)off_140082230;
    qword_1400AA4A0 = (__int64)&unk_1400A7678;
    sub_14003438C(a2);
    sub_140009FBC(&qword_1400AA488, (void *)qword_1400AA4A0);
    InitOnceComplete(&stru_1400AA480, 0, &qword_1400AA488);
  }
  return v5;
}
