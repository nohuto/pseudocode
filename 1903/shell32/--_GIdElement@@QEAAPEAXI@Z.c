/*
 * XREFs of ??_GIdElement@@QEAAPEAXI@Z @ 0x1800E4860
 * Callers:
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800E40E0 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x1800E418C (-Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x1800E47E8 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall IdElement::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  operator delete(this, 0x20uLL);
  return this;
}
