/*
 * XREFs of sub_180569CCC @ 0x180569CCC
 * Callers:
 *     sub_180569518 @ 0x180569518 (sub_180569518.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180569CCC(__int64 a1, __int64 a2, int a3)
{
  int v5; // ebx
  __int64 v6; // [rsp+20h] [rbp-48h]
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  char v8[32]; // [rsp+38h] [rbp-30h] BYREF

  do
  {
    LODWORD(v6) = a3;
    v5 = sub_180056860(v8, 16LL, (const char *)L"%s%u", L"Slideshow", v6);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, char *, LPVOID *))(*(_QWORD *)a2 + 56LL))(a2, v8, &pv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)a2 + 88LL))(a2, v8, 0LL);
        CoTaskMemFree(pv);
      }
    }
    ++a3;
  }
  while ( v5 >= 0 );
}
