/*
 * XREFs of sub_1801E1200 @ 0x1801E1200
 * Callers:
 *     sub_1800446E0 @ 0x1800446E0 (sub_1800446E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E1200(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // r9
  __int64 v6; // r8
  CLSID clsid; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  clsid = (CLSID)xmmword_1805F6C18;
  v4 = AssocCreate(&clsid, &stru_1805F66C8, &ppv);
  if ( v4 < 0 )
    goto LABEL_9;
  if ( (*(_BYTE *)(a1 + 184) & 3) == 3 )
  {
    v5 = *(_QWORD *)(a1 + 120);
    v6 = 0LL;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x10003) != 1 )
      goto LABEL_7;
    v5 = 0LL;
    v6 = *(_QWORD *)(a1 + 112);
  }
  v4 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         v6,
         v5,
         0LL);
LABEL_7:
  if ( v4 >= 0 )
    v4 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F66B8, a2);
LABEL_9:
  sub_18001D3AC((__int64 *)&ppv);
  return (unsigned int)v4;
}
