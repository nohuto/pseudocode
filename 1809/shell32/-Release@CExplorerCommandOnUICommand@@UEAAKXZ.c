/*
 * XREFs of ?Release@CExplorerCommandOnUICommand@@UEAAKXZ @ 0x18039DB00
 * Callers:
 *     ?Release@CExplorerCommandOnUICommand@@W7EAAKXZ @ 0x18012A0E0 (-Release@CExplorerCommandOnUICommand@@W7EAAKXZ.c)
 *     ?Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ @ 0x18012A0F0 (-Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18039CEDC (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
