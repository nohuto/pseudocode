/*
 * XREFs of ??1CBurnAudioCDExtension@@EAE@XZ @ 0x69A27ED7
 * Callers:
 *     ??_GCBurnAudioCDExtension@@EAEPAXI@Z @ 0x69A27FC0 (--_GCBurnAudioCDExtension@@EAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     _DSA_Destroy@4 @ 0x69916530 (_DSA_Destroy@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CBurnAudioCDExtension::~CBurnAudioCDExtension(CBurnAudioCDExtension *this)
{
  struct _DSA *v2; // [esp-4h] [ebp-18h]

  v2 = (struct _DSA *)*((_DWORD *)this + 13);
  *(_DWORD *)this = &CBurnAudioCDExtension::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CBurnAudioCDExtension::`vftable'{for `ICDBurnExt'};
  *((_DWORD *)this + 3) = &CBurnAudioCDExtension::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 4) = &CBurnAudioCDExtension::`vftable'{for `IWizardExtension'};
  *((_DWORD *)this + 5) = &CBurnAudioCDExtension::`vftable'{for `INamespaceWalkCB'};
  DSA_Destroy(v2);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
