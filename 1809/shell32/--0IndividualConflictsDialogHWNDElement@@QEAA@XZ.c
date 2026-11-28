/*
 * XREFs of ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x180441E3C
 * Callers:
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z @ 0x180442FC8 (-CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAU.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800063E0 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x18002D604 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     IsComCtl32Present @ 0x180116C10 (IsComCtl32Present.c)
 */

IndividualConflictsDialogHWNDElement *__fastcall IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement(
        IndividualConflictsDialogHWNDElement *this)
{
  char v2; // al

  v2 = IsComCtl32Present();
  *((_DWORD *)this + 68) = -2147024875;
  *((_DWORD *)this + 69) = 2;
  *((_DWORD *)this + 70) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 68) = CDUIResourceManager::InitThread((__int64)&g_resmgrIndividualConflictsDialogDUI, 2u);
  DirectUI::HWNDElement::HWNDElement(this);
  *((_DWORD *)this + 64) = -2147024875;
  *((_QWORD *)this + 33) = 0LL;
  *(_QWORD *)this = &IndividualConflictsDialogHWNDElement::`vftable';
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  `vector constructor iterator'(
    (char *)this + 528,
    24LL,
    2LL,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  `vector constructor iterator'((char *)this + 576, 56LL, 2LL, (void (__fastcall *)(char *))CMappingData::CMappingData);
  return this;
}
