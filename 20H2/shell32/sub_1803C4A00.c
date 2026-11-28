/*
 * XREFs of sub_1803C4A00 @ 0x1803C4A00
 * Callers:
 *     sub_1803C48C0 @ 0x1803C48C0 (sub_1803C48C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C5740 @ 0x1803C5740 (sub_1803C5740.c)
 */

__int64 __fastcall sub_1803C4A00(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 )
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v3 + 80LL))(v3, 0LL, v5);
  *(_DWORD *)(a1 + 124) = 0;
  sub_1803C5740(a1 - 64);
  return v2;
}
