/*
 * XREFs of ?_GetStreamSize@CLegacyViewState@@AEAAKPEAUIStream@@@Z @ 0x180479CF0
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x180479BE8 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CLegacyViewState::_GetStreamSize(CLegacyViewState *this, struct IStream *a2)
{
  unsigned int v2; // ebx
  ULARGE_INTEGER pui; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( IStream_Size(a2, &pui) >= 0 && !pui.HighPart )
    return pui.LowPart;
  return v2;
}
