/*
 * XREFs of ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x1801DD1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$DialogDismissed@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1801D95C8 (--$DialogDismissed@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x1801E2870 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::OnDismissCommand(const unsigned __int16 **this, struct IPopupWindow *a2)
{
  if ( !*((_BYTE *)this + 530) )
  {
    OpenWithTelemetry::DialogDismissed<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      this + 43,
      (const struct _GUID *)(this[209] + 4));
    CImmersiveOpenWithUI::_OnClose(this, 6LL, 2LL, 0LL);
    *((_BYTE *)this + 528) = 1;
  }
  return 0LL;
}
