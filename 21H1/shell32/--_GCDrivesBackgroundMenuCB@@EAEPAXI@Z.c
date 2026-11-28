/*
 * XREFs of ??_GCDrivesBackgroundMenuCB@@EAEPAXI@Z @ 0x69AD9CCD
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@G3AEPAXI@Z @ 0x699AC310 (--_ECDrivesBackgroundMenuCB@@G3AEPAXI@Z.c)
 *     ?Release@CDrivesBackgroundMenuCB@@UAGKXZ @ 0x69ADBC00 (-Release@CDrivesBackgroundMenuCB@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CDrivesBackgroundMenuCB *__thiscall CDrivesBackgroundMenuCB::`scalar deleting destructor'(
        CDrivesBackgroundMenuCB *this,
        char a2)
{
  void *v4; // [esp-4h] [ebp-18h]

  v4 = (void *)*((_DWORD *)this + 4);
  *(_DWORD *)this = &CDrivesBackgroundMenuCB::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 1) = &CDrivesBackgroundMenuCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(v4);
  *((_DWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
