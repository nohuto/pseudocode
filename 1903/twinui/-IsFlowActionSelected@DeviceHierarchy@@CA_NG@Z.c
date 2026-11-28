/*
 * XREFs of ?IsFlowActionSelected@DeviceHierarchy@@CA_NG@Z @ 0x18045C2C8
 * Callers:
 *     ?OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18045C460 (-OnEvent@DeviceHierarchy@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall DeviceHierarchy::IsFlowActionSelected(unsigned __int16 id)
{
  return id == (unsigned __int16)StrToID(L"ePlayToView")
      || id == (unsigned __int16)StrToID(L"ePrintView")
      || id == (unsigned __int16)StrToID(L"eTapToSendView")
      || id == (unsigned __int16)StrToID(L"eProjectionView");
}
