/*
 * XREFs of ?AssignListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAJPEAVTouchSlider@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1803CE774
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803CF240 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x1803D05A8 (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 */

int __fastcall CSafeElementListenerPtr<DirectUI::TouchSlider>::AssignListener(
        __int64 a1,
        DirectUI::Element *a2,
        __int64 a3)
{
  int result; // eax

  result = -2147467259;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener(a1);
    *(_QWORD *)(a1 + 16) = a3;
    result = -2147024809;
    if ( a2 )
    {
      *(_QWORD *)(a1 + 8) = a2;
      result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
      if ( result >= 0 )
        return result;
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  return result;
}
