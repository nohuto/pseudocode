/*
 * XREFs of sub_180401730 @ 0x180401730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18040014C @ 0x18040014C (sub_18040014C.c)
 *     sub_1804002BC @ 0x1804002BC (sub_1804002BC.c)
 *     sub_18040098C @ 0x18040098C (sub_18040098C.c)
 *     sub_1804014A0 @ 0x1804014A0 (sub_1804014A0.c)
 *     sub_18040154C @ 0x18040154C (sub_18040154C.c)
 */

__int64 __fastcall sub_180401730(LPUNKNOWN pUnk, _DWORD *a2)
{
  HRESULT v3; // eax
  HRESULT v4; // eax
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  *a2 = 0;
  sub_18040014C((__int64)v6, (__int64)"TaskServerStop");
  v6[0] = off_1805C51E0;
  sub_1804014A0((__int64)v6);
  sub_1800444F8((__int64 *)&pUnk[4]);
  if ( LODWORD(pUnk[3].lpVtbl) )
  {
    v3 = CoDisconnectObject(pUnk, 0);
    if ( v3 < 0 )
      sub_1801E13B8((int)retaddr, 176, (int)"shell\\shell32\\createobjecttask.cpp", v3);
    v4 = CoRevokeClassObject((DWORD)pUnk[3].lpVtbl);
    if ( v4 < 0 )
      sub_1801E13B8((int)retaddr, 177, (int)"shell\\shell32\\createobjecttask.cpp", v4);
    LODWORD(pUnk[3].lpVtbl) = 0;
  }
  sub_18040154C((__int64)v6);
  v6[0] = off_1805C51E0;
  sub_18040098C(v6);
  sub_1804002BC((__int64)v6);
  return 0LL;
}
