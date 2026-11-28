/*
 * XREFs of ??0CFlyoutMenuCallback@@QAE@PAVCMenuSFToolbar@@@Z @ 0x69CE1DF8
 * Callers:
 *     ?ShowFlyout@CMenuSFToolbar@@UAEXXZ @ 0x69CE3940 (-ShowFlyout@CMenuSFToolbar@@UAEXXZ.c)
 * Callees:
 *     ?AddRef@CMenuToolbarBase@@UAGKXZ @ 0x698DF2D0 (-AddRef@CMenuToolbarBase@@UAGKXZ.c)
 */

CFlyoutMenuCallback *__thiscall CFlyoutMenuCallback::CFlyoutMenuCallback(
        CFlyoutMenuCallback *this,
        struct CMenuSFToolbar *a2)
{
  *((_DWORD *)this + 1) = a2;
  *(_DWORD *)this = &CFlyoutMenuCallback::`vftable';
  *((_DWORD *)this + 2) = 1;
  CMenuToolbarBase::AddRef((struct CMenuSFToolbar *)((char *)a2 + 256));
  return this;
}
