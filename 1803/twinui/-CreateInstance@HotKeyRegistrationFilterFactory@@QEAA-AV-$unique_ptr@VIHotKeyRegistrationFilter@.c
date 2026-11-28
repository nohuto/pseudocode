/*
 * XREFs of ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x18039A338
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1803985A0 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18012B3A0 (-IsPPIEdition@@YA_NXZ.c)
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x18039A584 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HotKeyRegistrationFilterFactory::CreateInstance(__int64 a1, _QWORD *a2)
{
  HotKeyRegistrationFilterFactory *v3; // rcx
  _DWORD *v4; // rbx
  bool IsMultiAppAssignedAccess; // si
  bool v6; // al
  int v7; // ecx

  v4 = operator new(0x10uLL);
  if ( v4 )
  {
    IsMultiAppAssignedAccess = HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(v3);
    v6 = IsPPIEdition();
    *(_QWORD *)v4 = &HotKeyRegistrationFilter::`vftable';
    v4[2] = 0;
    v7 = 0;
    if ( v6 )
    {
      v7 = 2;
      v4[2] = 2;
    }
    if ( IsMultiAppAssignedAccess )
      v4[2] = v7 | 4;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return a2;
}
