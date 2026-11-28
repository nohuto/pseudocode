/*
 * XREFs of sub_180390540 @ 0x180390540
 * Callers:
 *     sub_180392A6C @ 0x180392A6C (sub_180392A6C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18056451C @ 0x18056451C (sub_18056451C.c)
 */

__int64 __fastcall sub_180390540(__int64 a1, LPVOID *a2)
{
  void *v3; // rbx
  int v4; // edi
  int v5; // eax
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-20h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD, _QWORD, LPCWCH *, _QWORD))(*(_QWORD *)a1 + 24LL))(
         a1,
         &pv,
         0LL,
         0LL,
         &lpString2,
         0LL);
  if ( v4 >= 0 )
  {
    if ( lpString2 )
    {
      v5 = sub_18056451C(lpString2);
      v3 = pv;
      v4 = v5;
    }
    else
    {
      *a2 = pv;
      pv = 0LL;
    }
    CoTaskMemFree(v3);
    CoTaskMemFree((LPVOID)lpString2);
  }
  return (unsigned int)v4;
}
