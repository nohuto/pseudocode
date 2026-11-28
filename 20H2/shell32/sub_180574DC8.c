/*
 * XREFs of sub_180574DC8 @ 0x180574DC8
 * Callers:
 *     sub_18028EAE4 @ 0x18028EAE4 (sub_18028EAE4.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180574D58 @ 0x180574D58 (sub_180574D58.c)
 */

bool __fastcall sub_180574DC8(__int64 a1)
{
  bool v2; // bl
  void *ppv[2]; // [rsp+30h] [rbp-28h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  ppv[0] = 0LL;
  clsid = (CLSID)xmmword_1805F6C18;
  sub_18001D3AC((__int64 *)ppv);
  if ( AssocCreate(&clsid, &stru_1805F66C8, ppv) >= 0
    && (*(int (__fastcall **)(void *, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
         ppv[0],
         2048LL,
         a1,
         0LL,
         0LL) >= 0 )
  {
    v2 = sub_180574D58((int (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv[0]);
  }
  sub_18001D3AC((__int64 *)ppv);
  return v2;
}
