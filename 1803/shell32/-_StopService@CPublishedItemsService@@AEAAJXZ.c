/*
 * XREFs of ?_StopService@CPublishedItemsService@@AEAAJXZ @ 0x180313B00
 * Callers:
 *     ?Stop@CPublishedItemsService@@UEAAJXZ @ 0x1803135C0 (-Stop@CPublishedItemsService@@UEAAJXZ.c)
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1803139B4 (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x180174434 (WPP_SF_.c)
 */

__int64 __fastcall CPublishedItemsService::_StopService(CPublishedItemsService *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DestroyWindow(v2);
    *((_QWORD *)this + 1) = 0LL;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, (__int64)&WPP_feab984dbcfb3c03db8fceb2803b248f_Traceguids);
  }
  return 0LL;
}
