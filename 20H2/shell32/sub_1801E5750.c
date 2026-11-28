/*
 * XREFs of sub_1801E5750 @ 0x1801E5750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F0610 @ 0x1801F0610 (sub_1801F0610.c)
 */

__int64 __fastcall sub_1801E5750(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  unsigned int v5; // esi
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 448);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 448));
  v7[0] = a2;
  v7[1] = 0LL;
  v5 = -2147467259;
  if ( (unsigned int)sub_1801F0610(a1 + 440, v7) != -1 )
    v5 = 0;
  LeaveCriticalSection(v2);
  return v5;
}
