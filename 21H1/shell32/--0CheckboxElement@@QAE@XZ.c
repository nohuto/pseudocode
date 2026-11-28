/*
 * XREFs of ??0CheckboxElement@@QAE@XZ @ 0x69C2D823
 * Callers:
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D3A6 (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _IsComCtl32Present@0 @ 0x69980F15 (_IsComCtl32Present@0.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QAE@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x69B1AE27 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 */

CheckboxElement *__thiscall CheckboxElement::CheckboxElement(CheckboxElement *this)
{
  int v2; // ecx
  char v3; // al
  int v4; // ecx

  DirectUI::AccessibleButton::AccessibleButton(this);
  v3 = IsComCtl32Present(v2);
  CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
    (int *)this + 35,
    v4,
    v3 != 0 ? 0 : 2);
  *(_DWORD *)this = &CheckboxElement::`vftable';
  return this;
}
