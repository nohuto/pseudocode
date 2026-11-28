/*
 * XREFs of sub_1801EBF0C @ 0x1801EBF0C
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E590C @ 0x1801E590C (sub_1801E590C.c)
 *     sub_1801FD660 @ 0x1801FD660 (sub_1801FD660.c)
 */

char sub_1801EBF0C()
{
  char v0; // bl
  HANDLE v1; // rax
  HANDLE v2; // rcx
  HANDLE v3; // rdi
  BOOL pvParam; // [rsp+20h] [rbp-20h] BYREF
  __int64 (__fastcall **v6)(); // [rsp+28h] [rbp-18h] BYREF
  HANDLE v7; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+8h]

  v0 = 0;
  pvParam = 0;
  if ( !SystemParametersInfoW(0x46u, 0, &pvParam, 0) )
    sub_1801FD660(retaddr, 76LL, "Shell\\inc\\AccessibilityHelpers.h");
  if ( pvParam )
    return 1;
  v7 = 0LL;
  v6 = off_180595428;
  v1 = OpenMutexW(0x100000u, 0, L"NarratorRunning");
  v2 = v7;
  v3 = v1;
  if ( v1 != v7 )
  {
    sub_1801E590C((__int64)&v6);
    v2 = v3;
    v7 = v3;
  }
  v6 = off_180595428;
  pvParam = v2 != 0LL;
  sub_1801E590C((__int64)&v6);
  if ( pvParam )
    return 1;
  return v0;
}
