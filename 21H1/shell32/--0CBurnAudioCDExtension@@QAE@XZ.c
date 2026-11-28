/*
 * XREFs of ??0CBurnAudioCDExtension@@QAE@XZ @ 0x69A27D59
 * Callers:
 *     _CBurnAudioCDExtension_CreateInstance@12 @ 0x69A35370 (_CBurnAudioCDExtension_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CBurnAudioCDExtension *__thiscall CBurnAudioCDExtension::CBurnAudioCDExtension(CBurnAudioCDExtension *this)
{
  CBurnAudioCDExtension *result; // eax

  *((_DWORD *)this + 1) = 0;
  *(_DWORD *)this = &CBurnAudioCDExtension::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 12) = 1;
  result = this;
  *((_DWORD *)this + 2) = &CBurnAudioCDExtension::`vftable'{for `ICDBurnExt'};
  *((_DWORD *)this + 3) = &CBurnAudioCDExtension::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 4) = &CBurnAudioCDExtension::`vftable'{for `IWizardExtension'};
  *((_DWORD *)this + 5) = &CBurnAudioCDExtension::`vftable'{for `INamespaceWalkCB'};
  return result;
}
