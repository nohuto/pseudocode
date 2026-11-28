/*
 * XREFs of ?Release@CColumnList@@UEAAKXZ @ 0x180419430
 * Callers:
 *     ?Release@CColumnList@@W7EAAKXZ @ 0x1800DC4E0 (-Release@CColumnList@@W7EAAKXZ.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x180419080 (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 * Callees:
 *     DllRelease @ 0x1801129B8 (DllRelease.c)
 *     ?Destroy@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ @ 0x1802BDA24 (-Destroy@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAHXZ.c)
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
