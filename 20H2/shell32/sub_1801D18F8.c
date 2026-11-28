/*
 * XREFs of sub_1801D18F8 @ 0x1801D18F8
 * Callers:
 *     sub_1801D88AC @ 0x1801D88AC (sub_1801D88AC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C8E80 @ 0x1801C8E80 (sub_1801C8E80.c)
 *     sub_1801D196C @ 0x1801D196C (sub_1801D196C.c)
 */

__int64 __fastcall sub_1801D18F8(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  int v3; // edi
  int v7; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( a2 )
    sub_1801C8E80(a1, a2);
  if ( a3 )
  {
    *a3 = 0;
    v3 = sub_1801D196C(a1, L"IsImapiDataBurnSupported", &v7, 4LL);
    if ( v3 >= 0 )
      *a3 = v7;
  }
  return (unsigned int)v3;
}
