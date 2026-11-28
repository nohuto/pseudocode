/*
 * XREFs of sub_1801CF2A0 @ 0x1801CF2A0
 * Callers:
 *     sub_1801C9A30 @ 0x1801C9A30 (sub_1801C9A30.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CC984 @ 0x1801CC984 (sub_1801CC984.c)
 */

__int64 __fastcall sub_1801CF2A0(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rsi
  _DWORD *v3; // r14
  unsigned int v4; // edi
  LPVOID *v6; // rcx
  _DWORD *v8; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 56) = 0;
  v2 = (_DWORD *)(a1 + 60);
  *(_DWORD *)(a1 + 60) = 0;
  v3 = (_DWORD *)(a1 + 52);
  *(_DWORD *)(a1 + 52) = 0;
  v4 = 1;
  *(_DWORD *)(a1 + 64) = 1;
  v6 = *(LPVOID **)(a1 + 88);
  if ( v6 )
    sub_180069B90(v6);
  v8 = sub_180069C30(520, 4);
  *(_QWORD *)(a1 + 88) = v8;
  if ( v8 )
  {
    sub_1801CC984(a1);
    if ( CoCreateInstance(&stru_180601F90, 0LL, 1u, &stru_1805FD380, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, 8LL);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( !*v3 || *v2 )
    return 0;
  return v4;
}
