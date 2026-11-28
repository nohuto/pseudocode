/*
 * XREFs of sub_18025CC5C @ 0x18025CC5C
 * Callers:
 *     sub_1802611E0 @ 0x1802611E0 (sub_1802611E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18025CC5C(__int64 a1, const CHAR *a2)
{
  unsigned int v3; // ebx
  CHAR pszStr2[272]; // [rsp+40h] [rbp-128h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, const CHAR *, _QWORD, _QWORD, CHAR *, int))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         0LL,
         0LL,
         pszStr2,
         260) >= 0 )
    LOBYTE(v3) = StrCmpICA(a2, pszStr2) == 0;
  return v3;
}
