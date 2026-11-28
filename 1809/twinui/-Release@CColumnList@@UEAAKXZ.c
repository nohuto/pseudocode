/*
 * XREFs of ?Release@CColumnList@@UEAAKXZ @ 0x1803EFEC0
 * Callers:
 *     ?Release@CColumnList@@W7EAAKXZ @ 0x1800C1750 (-Release@CColumnList@@W7EAAKXZ.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x1803EFB10 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 * Callees:
 *     DllRelease @ 0x1800EFF98 (DllRelease.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802A2294 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
 */

__int64 __fastcall CColumnList::Release(CColumnList *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CColumnList::`vftable'{for `IColumnList'};
    *((_QWORD *)this + 1) = &CColumnList::`vftable'{for `IPersistStream'};
    CDSA_Base<CColumnList::ALCOLINFO>::Destroy((struct _DSA **)this + 3);
    DllRelease();
    operator delete(this);
  }
  return v2;
}
