/*
 * XREFs of ??1?$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@QAE@XZ @ 0x6996FF27
 * Callers:
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC67B4 (-CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HGLOBAL __thiscall CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>::~CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>(
        void **this)
{
  void *v1; // eax

  v1 = *this;
  *this = 0;
  return GlobalFree(v1);
}
