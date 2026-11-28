/*
 * XREFs of NetioAddressChangeCallBack @ 0x1C00B0500
 * Callers:
 *     <none>
 * Callees:
 *     FillAddressEntry @ 0x1C00B0588 (FillAddressEntry.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NetioAddressChangeCallBack(unsigned __int16 *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _BYTE *v6; // rdi
  _BYTE v8[80]; // [rsp+40h] [rbp-78h] BYREF

  v6 = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v6 = v8;
    FillAddressEntry(*a1, *((unsigned int *)a1 + 1), v8, *(_QWORD *)a2, 0LL, 0LL, 0LL);
  }
  return (*((__int64 (__fastcall **)(_QWORD, _BYTE *, _QWORD))a1 + 1))(*((_QWORD *)a1 + 2), v6, a4);
}
