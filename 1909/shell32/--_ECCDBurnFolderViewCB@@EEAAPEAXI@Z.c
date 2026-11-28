/*
 * XREFs of ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x18032682C
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@GCA@EAAPEAXI@Z @ 0x18011DF50 (--_ECCDBurnFolderViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CMergedFolder@@UEAAKXZ @ 0x1803278F0 (-Release@CMergedFolder@@UEAAKXZ.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x18032B5A4 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 */

CCDBurnFolderViewCB *__fastcall CCDBurnFolderViewCB::`vector deleting destructor'(CCDBurnFolderViewCB *this, char a2)
{
  *(_QWORD *)this = &CCDBurnFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CCDBurnFolderViewCB::`vftable'{for `CObjectWithSite'};
  CMergedFolder::Release(*((CMergedFolder **)this + 11));
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
