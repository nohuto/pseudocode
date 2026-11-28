/*
 * XREFs of sub_1804C98E0 @ 0x1804C98E0
 * Callers:
 *     sub_1804C810C @ 0x1804C810C (sub_1804C810C.c)
 *     sub_1804C99D4 @ 0x1804C99D4 (sub_1804C99D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804C7B68 @ 0x1804C7B68 (sub_1804C7B68.c)
 */

__int64 __fastcall sub_1804C98E0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  PROPERTYKEY v8; // [rsp+40h] [rbp-20h] BYREF

  v3 = 1;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), &guidService, &stru_18060B7A8, &ppvOut) >= 0 )
  {
    memset(&v8, 0, sizeof(v8));
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(void *, PROPERTYKEY *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v8) >= 0
      && (*(int (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pvar) >= 0 )
    {
      sub_1804C7B68(v4, a2, &v8, &pvar);
      PropVariantClear(&pvar);
      v3 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v3;
}
