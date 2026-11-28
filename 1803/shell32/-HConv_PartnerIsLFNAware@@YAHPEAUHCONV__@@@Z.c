/*
 * XREFs of ?HConv_PartnerIsLFNAware@@YAHPEAUHCONV__@@@Z @ 0x180422F3C
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x180422FB4 (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Window_IsLFNAware@@YAHPEAUHWND__@@@Z @ 0x1801F2B0C (-Window_IsLFNAware@@YAHPEAUHWND__@@@Z.c)
 *     IsDesktopWindow @ 0x180448788 (IsDesktopWindow.c)
 */

_BOOL8 __fastcall HConv_PartnerIsLFNAware(HCONV a1)
{
  HWND hwndPartner; // rbx
  struct tagCONVINFO pConvInfo; // [rsp+20h] [rbp-A8h] BYREF

  pConvInfo.hwndPartner = 0LL;
  pConvInfo.cb = 144;
  DdeQueryConvInfo(a1, 0xFFFFFFFF, &pConvInfo);
  hwndPartner = pConvInfo.hwndPartner;
  return pConvInfo.hwndPartner
      && !(unsigned int)IsDesktopWindow(pConvInfo.hwndPartner)
      && Window_IsLFNAware(hwndPartner);
}
