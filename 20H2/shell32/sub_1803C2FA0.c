/*
 * XREFs of sub_1803C2FA0 @ 0x1803C2FA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C47B0 @ 0x1803C47B0 (sub_1803C47B0.c)
 */

__int64 __fastcall sub_1803C2FA0(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  int v8; // edi
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 )
  {
    v8 = sub_1803C47B0(a1 + 32, *a3, &stru_1805F47A8, &v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, _DWORD *))(*(_QWORD *)v10 + 72LL))(v10, a2, a3, a4);
      if ( v8 >= 0 && (*(_BYTE *)(a1 + 64) & 1) != 0 )
        *a4 &= ~0x80000u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    *a4 = 16;
    v8 = 0;
  }
  if ( (*(_BYTE *)(a1 + 64) & 4) != 0 )
    *a4 &= 0xFFFFFE88;
  return (unsigned int)v8;
}
