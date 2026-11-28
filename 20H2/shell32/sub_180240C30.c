/*
 * XREFs of sub_180240C30 @ 0x180240C30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023E9D4 @ 0x18023E9D4 (sub_18023E9D4.c)
 *     sub_18023EAE8 @ 0x18023EAE8 (sub_18023EAE8.c)
 *     sub_1802410F0 @ 0x1802410F0 (sub_1802410F0.c)
 *     sub_1803CDAC8 @ 0x1803CDAC8 (sub_1803CDAC8.c)
 */

__int64 __fastcall sub_180240C30(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  int v6; // ebx
  __int64 v7; // r9
  int v9; // [rsp+30h] [rbp-58h]
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-40h] BYREF

  v4 = a2;
  v6 = sub_1802410F0(a1, a2, &v10);
  if ( v6 >= 0 )
  {
    if ( v4 == -10 )
    {
      v6 = sub_18023EAE8(-10, (LARGE_INTEGER)((*(_DWORD *)(a1 + 144) != 1) - 1LL), a1 + 24, v7, v10, 0LL, a3);
    }
    else
    {
      pvar.vt = 19;
      pvar.lVal = sub_1803CDAC8(v4);
      v6 = sub_18023E9D4(v4, (__int64)&pvar, a1 + 24, 0, v10, 0LL, v9, a3);
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v6;
}
