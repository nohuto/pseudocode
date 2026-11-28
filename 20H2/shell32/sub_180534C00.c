/*
 * XREFs of sub_180534C00 @ 0x180534C00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180534C00(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rbx
  _DWORD v6[140]; // [rsp+30h] [rbp-248h] BYREF

  if ( !a2 )
  {
    v4 = *(_QWORD *)(a1 + 80);
    if ( v4 )
    {
      memset(v6, 0, 0x22CuLL);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v4 + 64LL))(v4, 0LL, 0LL, v6);
      *(_DWORD *)(a3 + 8) = v6[3];
      *(_DWORD *)(a3 + 12) = v6[4];
    }
  }
  return 0LL;
}
