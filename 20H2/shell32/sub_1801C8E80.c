/*
 * XREFs of sub_1801C8E80 @ 0x1801C8E80
 * Callers:
 *     SHELL32_CDBurn_IsLiveFS_0 @ 0x1801C8E24 (SHELL32_CDBurn_IsLiveFS_0.c)
 *     sub_1801CAAD0 @ 0x1801CAAD0 (sub_1801CAAD0.c)
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 *     sub_1801D18F8 @ 0x1801D18F8 (sub_1801D18F8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D196C @ 0x1801D196C (sub_1801D196C.c)
 */

__int64 __fastcall sub_1801C8E80(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  result = sub_1801D196C(a1, L"Live FS", &v4, 4LL);
  if ( (int)result >= 0 )
  {
    result = v4;
    *a2 = v4;
  }
  return result;
}
