/*
 * XREFs of sub_180239368 @ 0x180239368
 * Callers:
 *     sub_180239FA0 @ 0x180239FA0 (sub_180239FA0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800D71A8 @ 0x1800D71A8 (sub_1800D71A8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180239368(__int64 a1)
{
  unsigned int v2; // ebx
  void *v3; // rcx
  __int64 v4; // rcx
  WCHAR v6[32]; // [rsp+20h] [rbp-58h] BYREF

  v2 = 0;
  v3 = *(void **)(a1 + 24);
  if ( v3
    || (sub_180056860((char *)v6, 32LL, (const char *)L"LowDiskOn%C", *(unsigned __int16 *)(a1 + 12)),
        sub_1800D71A8(v4, v6, (_QWORD *)(a1 + 24)),
        (v3 = *(void **)(a1 + 24)) != 0LL) )
  {
    if ( !WaitForSingleObject(v3, 0) )
      return 1;
  }
  return v2;
}
