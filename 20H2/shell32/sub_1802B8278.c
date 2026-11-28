/*
 * XREFs of sub_1802B8278 @ 0x1802B8278
 * Callers:
 *     sub_1802B7FD0 @ 0x1802B7FD0 (sub_1802B7FD0.c)
 * Callees:
 *     SHChangeNotifyRegisterThread @ 0x1800965A0 (SHChangeNotifyRegisterThread.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 */

void __fastcall sub_1802B8278(IDataObject *pdtobj, LPCWSTR pStartPage, CLSID *pclsidDefault)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG_PTR Cookie; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+48h] [rbp-30h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)pdtobj, &stru_180621950, (__int64)pclsidDefault, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  Cookie = 0LL;
  ActivateActCtx(0LL, &Cookie);
  SHOpenPropSheetW(0LL, 0LL, 0, pclsidDefault, pdtobj, 0LL, pStartPage);
  DeactivateActCtx(0, Cookie);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180620AB0, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
}
