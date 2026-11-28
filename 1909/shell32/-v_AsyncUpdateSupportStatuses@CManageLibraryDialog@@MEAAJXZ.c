/*
 * XREFs of ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x180400F20
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     ?Initialize@CGetSupportStatusTask@@QEAAJPEAUIShellItem@@PEAUIFolderView2@@H@Z @ 0x1803FFB10 (-Initialize@CGetSupportStatusTask@@QEAAJPEAUIShellItem@@PEAUIFolderView2@@H@Z.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1804004F0 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 */

__int64 __fastcall CManageLibraryDialog::v_AsyncUpdateSupportStatuses(CManageLibraryDialog *this)
{
  CGetSupportStatusTask *v2; // rax
  int Error; // ebx

  v2 = (CGetSupportStatusTask *)DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v2 )
  {
    *(_DWORD *)v2 = 1;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
  }
  *((_QWORD *)this + 59) = v2;
  if ( v2 )
  {
    Error = CGetSupportStatusTask::Initialize(
              v2,
              *((IUnknown **)this + 41),
              *((struct IFolderView2 **)this + 44),
              *((_DWORD *)this + 9) & 1);
    if ( Error >= 0 )
    {
      _InterlockedIncrement(*((volatile signed __int32 **)this + 59));
      if ( (unsigned int)SHQueueUserWorkItem(
                           CGetSupportStatusTask::s_UpdateLocationSupportStatus,
                           *((_QWORD *)this + 59),
                           0LL,
                           0LL,
                           0LL,
                           0LL,
                           16) )
        return 0;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    CGetSupportStatusTask::Release(*((CGetSupportStatusTask **)this + 59));
    return (unsigned int)Error;
  }
  return (unsigned int)-2147024882;
}
