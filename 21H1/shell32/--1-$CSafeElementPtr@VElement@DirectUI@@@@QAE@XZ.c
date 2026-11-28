/*
 * XREFs of ??1?$CSafeElementPtr@VElement@DirectUI@@@@QAE@XZ @ 0x69B1B801
 * Callers:
 *     ??0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@0@Z @ 0x69B1B118 (--0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReade.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CSafeElementPtr<DirectUI::Element>::~CSafeElementPtr<DirectUI::Element>(int this)
{
  DirectUI::Element *v2; // ecx

  v2 = *(DirectUI::Element **)(this + 4);
  *(_DWORD *)this = &CSafeElementPtr<DirectUI::Element>::`vftable';
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)this);
    *(_DWORD *)(this + 4) = 0;
  }
}
