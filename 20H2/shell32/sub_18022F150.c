/*
 * XREFs of sub_18022F150 @ 0x18022F150
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180218FBC @ 0x180218FBC (sub_180218FBC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18022F150(__int64 a1, __int64 a2, __int64 a3)
{
  IUnknown *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v9[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180622470, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = 0LL;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)a1, &stru_1805F6608, &ppv) >= 0 )
  {
    v9[0] = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      sub_18001D3AC((__int64 *)v9);
      CoGetInterfaceAndReleaseStream(*(LPSTREAM *)(a1 + 8), &iid, v9);
      v4 = (IUnknown *)v9[0];
    }
    sub_180218FBC(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24), v4, (__int64)ppv);
    sub_18001D3AC((__int64 *)v9);
  }
  LocalFree((HLOCAL)a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_180620D80, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  sub_18001D3AC((__int64 *)&ppv);
  return 0LL;
}
