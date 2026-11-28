/*
 * XREFs of sub_18006EB70 @ 0x18006EB70
 * Callers:
 *     sub_18006E164 @ 0x18006E164 (sub_18006E164.c)
 *     sub_180092B40 @ 0x180092B40 (sub_180092B40.c)
 *     sub_1804E3604 @ 0x1804E3604 (sub_1804E3604.c)
 *     sub_180567ACC @ 0x180567ACC (sub_180567ACC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18006E27C @ 0x18006E27C (sub_18006E27C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006EB70(char *pszPath, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v9[4]; // [rsp+40h] [rbp-20h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  v5 = sub_18006E27C(pszPath, &ppv);
  if ( v5 >= 0 )
  {
    ppbc = 0LL;
    sub_18001DEC0((__int64 *)&ppbc);
    ppbc = 0LL;
    v5 = CreateBindCtx(0, &ppbc);
    if ( v5 >= 0 )
    {
      v9[1] = 0;
      v9[2] = 0;
      v9[3] = 0;
      v9[0] = 16;
      v5 = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v9);
      if ( v5 < 0 )
        sub_1800444F8((__int64 *)&ppbc);
    }
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(void *, LPBC, void *, const IID *, _QWORD *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             ppbc,
             &unk_1805F6038,
             &stru_1805F6110,
             a3);
    sub_18001DEC0((__int64 *)&ppbc);
  }
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v5;
}
