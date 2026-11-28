/*
 * XREFs of sub_1802B7FD0 @ 0x1802B7FD0
 * Callers:
 *     sub_1802B85A0 @ 0x1802B85A0 (sub_1802B85A0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CAC04 @ 0x1801CAC04 (sub_1801CAC04.c)
 *     sub_1802B8278 @ 0x1802B8278 (sub_1802B8278.c)
 */

__int64 __fastcall sub_1802B7FD0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  DPI_AWARENESS_CONTEXT v4; // rbx
  IDataObject *pdtobj; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  OleInitialize(0LL);
  pdtobj = 0LL;
  sub_18001D3AC((__int64 *)&pdtobj);
  v2 = sub_1801CAC04((__int64 *)a1, (__int64)&stru_1805F6608, &pdtobj);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
    sub_1802B8278(pdtobj, *(LPCWSTR *)(a1 + 8), (CLSID *)(a1 + 24));
    SetThreadDpiAwarenessContext(v4);
    OleUninitialize();
    v3 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 340, (int)"shell\\shell32\\shprsht.cpp", v2);
  }
  sub_18001D3AC((__int64 *)&pdtobj);
  return v3;
}
