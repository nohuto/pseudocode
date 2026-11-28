/*
 * XREFs of sub_18029B998 @ 0x18029B998
 * Callers:
 *     sub_18029A4E0 @ 0x18029A4E0 (sub_18029A4E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180299B50 @ 0x180299B50 (sub_180299B50.c)
 *     sub_18029B2A4 @ 0x18029B2A4 (sub_18029B2A4.c)
 *     sub_18029B638 @ 0x18029B638 (sub_18029B638.c)
 */

__int64 __fastcall sub_18029B998(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        signed int a3,
        unsigned int a4,
        __int64 *a5,
        _BYTE *a6)
{
  signed int v7; // ebx
  __int64 v10; // rdx
  __int64 result; // rax
  signed int v12; // [rsp+30h] [rbp-48h] BYREF
  char v13; // [rsp+34h] [rbp-44h] BYREF

  v7 = a3;
  *a6 = 1;
  *a5 = 0LL;
  if ( a3 > *(_DWORD *)(a1 + 56) && (int)(*a2)[16](a2, &v12, (__int64 *)&v13) >= 0 && v7 > v12 )
  {
    v7 = sub_180299B50((unsigned int)v7, v10);
    if ( v7 > v12 )
      *a6 = 0;
  }
  if ( !*a6 )
    return sub_18029B2A4(a1, v7, a4, (__int64)&stru_1805F3270, a5);
  result = sub_18029B638(a1, a2);
  if ( (int)result >= 0 )
    return (**a2)(a2, (void *)&stru_1805F3270, a5);
  return result;
}
