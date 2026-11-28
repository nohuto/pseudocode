/*
 * XREFs of ??0IndividualConflictsDialogHWNDElement@@QAE@XZ @ 0x69C2FE4C
 * Callers:
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SGJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@PAPAVElement@DirectUI@@@Z @ 0x69C309FD (-CreateInstance@IndividualConflictsDialogHWNDElement@@SGJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIC.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x698AF1B9 (-InitThread@CDUIResourceManager@@QAEJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     _IsComCtl32Present@0 @ 0x69980F15 (_IsComCtl32Present@0.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

IndividualConflictsDialogHWNDElement *__thiscall IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement(
        IndividualConflictsDialogHWNDElement *this)
{
  char v2; // al
  int v3; // eax

  v2 = IsComCtl32Present((int)this);
  *((_DWORD *)this + 43) = -2147024875;
  *((_DWORD *)this + 44) = 2;
  v3 = v2 != 0 ? 0 : 2;
  *((_DWORD *)this + 45) = v3;
  *((_DWORD *)this + 43) = CDUIResourceManager::InitThread((int)&g_resmgrIndividualConflictsDialogDUI, 2, v3);
  DirectUI::HWNDElement::HWNDElement(this);
  *((_DWORD *)this + 41) = -2147024875;
  *((_DWORD *)this + 42) = 0;
  *(_DWORD *)this = &IndividualConflictsDialogHWNDElement::`vftable';
  *((_DWORD *)this + 70) = 0;
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = 0;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 80) = 0;
  `eh vector constructor iterator'(
    (char *)this + 328,
    0xCu,
    2u,
    (void (__thiscall *)(void *))CMappingDecorator::CMappingDecorator,
    (void (__thiscall *)(void *))CMappingDecorator::~CMappingDecorator);
  `eh vector constructor iterator'(
    (char *)this + 352,
    0x24u,
    2u,
    (void (__thiscall *)(void *))CMappingData::CMappingData,
    (void (__thiscall *)(void *))CMappingData::~CMappingData);
  return this;
}
