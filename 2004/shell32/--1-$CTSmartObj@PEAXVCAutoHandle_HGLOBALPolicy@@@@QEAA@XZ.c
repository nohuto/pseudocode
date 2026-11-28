/*
 * XREFs of ??1?$CTSmartObj@PEAXVCAutoHandle_HGLOBALPolicy@@@@QEAA@XZ @ 0x180231FE4
 * Callers:
 *     _CFSIDLData::CreateFileGroupDescriptor_::_1_::dtor$1 @ 0x1802962BE (_CFSIDLData--CreateFileGroupDescriptor_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>::~CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return GlobalFree(v2);
}
