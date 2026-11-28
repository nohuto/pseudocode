/*
 * XREFs of sub_1804C2594 @ 0x1804C2594
 * Callers:
 *     sub_1804C23F4 @ 0x1804C23F4 (sub_1804C23F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C209C @ 0x1804C209C (sub_1804C209C.c)
 */

__int64 __fastcall sub_1804C2594(__int64 a1)
{
  int v1; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 1116) )
  {
    v1 = sub_1804C209C(*(_DWORD *)(a1 + 1100));
    if ( v1 >= 0 && CoCreateInstance(&stru_180601EC0, 0LL, 4u, &stru_18060DDC0, &ppv) >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, *(unsigned int *)(a1 + 1100));
      if ( v1 >= 0 )
        *(_DWORD *)(a1 + 1116) = 0;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v1;
}
