/*
 * XREFs of sub_1801DB8F8 @ 0x1801DB8F8
 * Callers:
 *     sub_1801DCA48 @ 0x1801DCA48 (sub_1801DCA48.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     CloseHandle @ 0x180112D03 (CloseHandle.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1801DB8F8(_QWORD *a1, HANDLE *a2)
{
  _QWORD *v4; // rcx
  HANDLE v5; // rax

  v4 = sub_180040F50(0x18uLL);
  if ( v4 )
  {
    v5 = *a2;
    *a2 = 0LL;
    v4[1] = v5;
    *((_DWORD *)v4 + 4) = 1;
    *v4 = off_1805A6B28;
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = v4;
  if ( *a2 )
  {
    CloseHandle(*a2);
    *a2 = 0LL;
  }
  return a1;
}
