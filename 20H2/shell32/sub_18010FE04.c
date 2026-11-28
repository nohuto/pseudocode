/*
 * XREFs of sub_18010FE04 @ 0x18010FE04
 * Callers:
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_1801E40D0 @ 0x1801E40D0 (sub_1801E40D0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010FE04(__int64 a1, IUnknown *a2, GUID *a3)
{
  HRESULT GUID; // ebx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF

  ppvOut = 0LL;
  *a3 = 0LL;
  sub_18001DEC0((__int64 *)&ppvOut);
  GUID = IUnknown_QueryService(a2, &stru_1805F5140, &stru_1805F4118, &ppvOut);
  if ( GUID >= 0 )
    goto LABEL_8;
  if ( a2 )
  {
    punk = 0LL;
    sub_18001D3AC((__int64 *)&punk);
    if ( IUnknown_QueryService(a2, &IID_IShellBrowser, &iid, (void **)&punk) >= 0 )
    {
      sub_18001DEC0((__int64 *)&ppvOut);
      GUID = IUnknown_QueryService(punk, &stru_1805F5140, &stru_1805F4118, &ppvOut);
    }
    sub_18001D3AC((__int64 *)&punk);
  }
  if ( GUID >= 0 )
LABEL_8:
    GUID = PSPropertyBag_ReadGUID((IPropertyBag *)ppvOut, L"BrowserSessionId", a3);
  sub_18001DEC0((__int64 *)&ppvOut);
  return (unsigned int)GUID;
}
