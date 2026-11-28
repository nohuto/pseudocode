/*
 * XREFs of SHELL32_CDBurn_IsLiveFS_0 @ 0x1801C8E24
 * Callers:
 *     SHELL32_CDBurn_IsLiveFS @ 0x1802A99F0 (SHELL32_CDBurn_IsLiveFS.c)
 *     sub_18035B41C @ 0x18035B41C (sub_18035B41C.c)
 * Callees:
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C8E80 @ 0x1801C8E80 (sub_1801C8E80.c)
 */

__int64 __fastcall SHELL32_CDBurn_IsLiveFS_0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  _WORD v4[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  result = sub_1800FCBF0(a1, v4);
  if ( (int)result >= 0 )
    return sub_1801C8E80(v4, a2);
  return result;
}
