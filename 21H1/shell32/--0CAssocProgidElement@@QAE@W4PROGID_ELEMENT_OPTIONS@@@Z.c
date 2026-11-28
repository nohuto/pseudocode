/*
 * XREFs of ??0CAssocProgidElement@@QAE@W4PROGID_ELEMENT_OPTIONS@@@Z @ 0x6992AD4D
 * Callers:
 *     _AssocCreateElement@12 @ 0x699296C0 (_AssocCreateElement@12.c)
 * Callees:
 *     ??0CAssocShellElement@@QAE@XZ @ 0x6992ADBA (--0CAssocShellElement@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetDynamicProgIdManager@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@XZ @ 0x69989003 (-GetDynamicProgIdManager@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIDynamicProgIdManager@FileAssociat.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __thiscall CAssocProgidElement::CAssocProgidElement(int this, int a2)
{
  CAssocShellElement::CAssocShellElement((CAssocShellElement *)this);
  *(_DWORD *)(this + 164) = 0;
  *(_DWORD *)(this + 168) = 0;
  *(_BYTE *)(this + 172) = 0;
  *(_WORD *)(this + 700) = 0;
  *(_DWORD *)this = &CAssocProgidElement::`vftable'{for `IObjectWithQuerySource'};
  *(_DWORD *)(this + 4) = &CAssocExtensionElement::`vftable'{for `IAssociationElement'};
  *(_DWORD *)(this + 16) = &CAssocProgidElement::`vftable'{for `IPersistString2'};
  *(_DWORD *)(this + 20) = &CAssocProgidElement::`vftable'{for `IInitializeAssociations'};
  *(_DWORD *)(this + 176) = a2;
  DynamicProgIdHelpers::GetDynamicProgIdManager();
  return this;
}
