/*
 * XREFs of sub_1802CE070 @ 0x1802CE070
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E04BC @ 0x1800E04BC (sub_1800E04BC.c)
 *     sub_1800F9354 @ 0x1800F9354 (sub_1800F9354.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CE070(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v8; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+48h] [rbp-20h] BYREF

  v4 = -2147467259;
  if ( (unsigned int)sub_1800E04BC() )
  {
    v4 = sub_1800F9354(a2 | *(_DWORD *)(a1 + 40), &v8, &v6);
    if ( !v4 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 1LL,
                 &pv,
                 v9) )
        CoTaskMemFree(pv);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v4;
}
