/*
 * XREFs of sub_180293F30 @ 0x180293F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180293F30(__int64 a1, __int64 a2, CHAR *a3, int a4, __int64 a5, __int64 a6)
{
  unsigned int v8; // ebx
  WCHAR pwszSrc[264]; // [rsp+40h] [rbp-238h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, __int64, __int64))(*(_QWORD *)a1 + 40LL))(
         a1,
         a2,
         pwszSrc,
         260LL,
         a5,
         a6);
  if ( !v8 )
    SHUnicodeToAnsi(pwszSrc, a3, a4);
  return v8;
}
