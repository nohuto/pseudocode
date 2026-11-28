/*
 * XREFs of ?Release@CExplorerCommandOnUICommand@@UEAAKXZ @ 0x1803386E0
 * Callers:
 *     ?Release@CExplorerCommandOnUICommand@@W7EAAKXZ @ 0x1800F3E10 (-Release@CExplorerCommandOnUICommand@@W7EAAKXZ.c)
 *     ?Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ @ 0x1800F3E20 (-Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x180337B64 (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::Release(CExplorerCommandOnUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
