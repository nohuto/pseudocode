/*
 * XREFs of sub_1800315A4 @ 0x1800315A4
 * Callers:
 *     sub_180030EB0 @ 0x180030EB0 (sub_180030EB0.c)
 *     sub_18003384C @ 0x18003384C (sub_18003384C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800315A4(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, HICON *a5)
{
  HICON *p_hIcon; // rdi
  unsigned int v7; // ebx
  HICON hIcon; // [rsp+40h] [rbp-28h] BYREF

  p_hIcon = a5;
  hIcon = 0LL;
  if ( !a5 )
    p_hIcon = &hIcon;
  v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 32LL))(a1);
  if ( !v7 && p_hIcon == &hIcon )
  {
    DestroyIcon(hIcon);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v7;
}
