/*
 * XREFs of ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x180049044
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180049C00 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009D2D4 (--2@YAPEAX_K@Z.c)
 *     ??0HotKeyRegistrationFilter@@QEAA@_N00@Z @ 0x1800B18C0 (--0HotKeyRegistrationFilter@@QEAA@_N00@Z.c)
 */

HotKeyRegistrationFilter **__fastcall HotKeyRegistrationFilterFactory::CreateInstance(
        bool *a1,
        HotKeyRegistrationFilter **a2)
{
  HotKeyRegistrationFilter *v4; // rcx
  HotKeyRegistrationFilter *v5; // rax

  v4 = (HotKeyRegistrationFilter *)operator new(0x10uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = HotKeyRegistrationFilter::HotKeyRegistrationFilter(v4, a1[1], *a1, a1[2]);
  *a2 = v5;
  return a2;
}
