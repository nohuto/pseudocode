/*
 * XREFs of ?_FireDelayedInteractionEvent@CMetadataElement@@AEAAXW4REASON@MetadataInteractionEvent@@@Z @ 0x1803E6BE4
 * Callers:
 *     ?OnKeyFocusMoved@CMetadataElement@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1803E69D0 (-OnKeyFocusMoved@CMetadataElement@@UEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void __fastcall CMetadataElement::_FireDelayedInteractionEvent(DirectUI::Element *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx

  if ( !*((_BYTE *)a1 + 269) )
  {
    v2 = DirectUI::HAllocAndZero((DirectUI *)0x30);
    if ( v2 )
    {
      v2[1] = 0LL;
      *v2 = a1;
      v3 = CMetadataElement::DelayedMetadataInteraction;
      v2[5] = 0LL;
      v2[1] = v3;
      *((_DWORD *)v2 + 8) = 3;
      DirectUI::Element::_PostEvent(a1, (struct DirectUI::Event *)v2, 33784);
    }
  }
}
