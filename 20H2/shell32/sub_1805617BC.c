/*
 * XREFs of sub_1805617BC @ 0x1805617BC
 * Callers:
 *     sub_180561ACC @ 0x180561ACC (sub_180561ACC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805617BC(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v4; // ebx
  char v5; // al
  int v7[8]; // [rsp+30h] [rbp-38h] BYREF

  v7[0] = 32;
  v4 = 0;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, a2, &unk_1806513B0, 0LL, v7) )
  {
    v5 = 1;
    goto LABEL_6;
  }
  if ( GetLastError() == 259 )
  {
    v5 = 0;
LABEL_6:
    *a3 = v5;
    return v4;
  }
  return GetLastError();
}
