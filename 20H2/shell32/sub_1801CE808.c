/*
 * XREFs of sub_1801CE808 @ 0x1801CE808
 * Callers:
 *     sub_1801D5348 @ 0x1801D5348 (sub_1801D5348.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CCBC4 @ 0x1801CCBC4 (sub_1801CCBC4.c)
 */

__int64 __fastcall sub_1801CE808(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rdi
  LPVOID *v7; // rcx
  _DWORD *v8; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 60) = 0;
  v3 = (unsigned int *)(a1 + 56);
  *(_DWORD *)(a1 + 56) = 0;
  *(_DWORD *)(a1 + 52) = 0;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 64) = 0;
    v7 = *(LPVOID **)(a1 + 88);
    if ( v7 )
      sub_180069B90(v7);
    v8 = sub_180069C30(520, 4);
    *(_QWORD *)(a1 + 88) = v8;
    if ( v8 )
    {
      sub_1801CCBC4(a1, a3);
      if ( CoCreateInstance(&stru_180601F90, 0LL, 3u, &stru_1805FD380, &ppv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, 8LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  else
  {
    *v3 = 1;
  }
  return *v3;
}
