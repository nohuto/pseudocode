/*
 * XREFs of sub_1805750D0 @ 0x1805750D0
 * Callers:
 *     sub_1803F66E0 @ 0x1803F66E0 (sub_1803F66E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805750D0(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v5; // esi
  void (__fastcall ***v6)(void *, const IID *, __int64); // rbx
  void *ppv[2]; // [rsp+30h] [rbp-28h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-18h] BYREF

  ppv[0] = 0LL;
  clsid = (CLSID)xmmword_1805F6C18;
  sub_18001D3AC((__int64 *)ppv);
  v5 = AssocCreate(&clsid, &stru_1805F66C8, ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
           ppv[0],
           0LL,
           a3,
           0LL,
           0LL);
    if ( v5 >= 0 )
    {
      v6 = (void (__fastcall ***)(void *, const IID *, __int64))ppv[0];
      sub_1800444F8((__int64 *)(a1 + 184));
      if ( v6 )
        (**v6)(v6, &stru_1805F66C8, a1 + 184);
    }
  }
  sub_18001D3AC((__int64 *)ppv);
  return (unsigned int)v5;
}
