/*
 * XREFs of ?_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z @ 0x18026DF7C
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180269008 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

void __fastcall CAutoPlayParams::_SqmChkDsk(CAutoPlayParams *this, int a2, int a3, int a4, unsigned int a5)
{
  int v8; // [rsp+30h] [rbp-50h] BYREF
  _DWORD v9[15]; // [rsp+34h] [rbp-4Ch] BYREF

  memset_0(v9, 0, sizeof(v9));
  v9[1] = a2;
  v8 = 16;
  v9[3] = 16;
  v9[7] = 16;
  v9[11] = 16;
  v9[0] = 1;
  v9[4] = 1;
  v9[8] = 1;
  v9[12] = 1;
  v9[5] = a3;
  v9[9] = a4;
  v9[13] = a5;
  WinSqmAddToStreamEx(0LL, 11141LL, 4LL, &v8, 0);
}
