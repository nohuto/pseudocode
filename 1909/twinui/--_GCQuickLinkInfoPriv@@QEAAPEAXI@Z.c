/*
 * XREFs of ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x18038C554
 * Callers:
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18038C580 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18038DC6C (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 * Callees:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180387A2C (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 */

CQuickLinkInfoPriv *__fastcall CQuickLinkInfoPriv::`scalar deleting destructor'(CQuickLinkInfoPriv *this)
{
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv(this);
  operator delete(this);
  return this;
}
