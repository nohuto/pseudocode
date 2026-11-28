/*
 * XREFs of sub_180446DDC @ 0x180446DDC
 * Callers:
 *     sub_180446CF8 @ 0x180446CF8 (sub_180446CF8.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804431F4 @ 0x1804431F4 (sub_1804431F4.c)
 */

__int64 __fastcall sub_180446DDC(HANDLE hFile, __int64 a2, LPBC *a3)
{
  __int64 result; // rax
  __int64 FileInformation; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+28h] [rbp-D8h]
  int v9; // [rsp+2Ch] [rbp-D4h]
  int v10; // [rsp+30h] [rbp-D0h]
  int v11; // [rsp+34h] [rbp-CCh]
  int v12; // [rsp+48h] [rbp-B8h]
  int v13; // [rsp+4Ch] [rbp-B4h]
  int v14; // [rsp+50h] [rbp-B0h]
  int v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+64h] [rbp-9Ch]
  int v17; // [rsp+6Ch] [rbp-94h]
  int v18; // [rsp+70h] [rbp-90h]
  int v19; // [rsp+74h] [rbp-8Ch]
  int v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+7Ch] [rbp-84h]
  int v22; // [rsp+80h] [rbp-80h]
  _WORD v23[278]; // [rsp+84h] [rbp-7Ch] BYREF

  *a3 = 0LL;
  memset(v23, 0, sizeof(v23));
  result = sub_1804431F4(hFile, &FileInformation);
  if ( (int)result >= 0 )
  {
    v15 = v14;
    v16 = FileInformation;
    v17 = v8;
    v18 = v9;
    v19 = v10;
    v20 = v11;
    v22 = v12;
    v21 = v13;
    sub_180055790(&v23[4], 260LL, a2);
    return sub_1800AD5F8(0LL, (__int64)&v15, a3);
  }
  return result;
}
