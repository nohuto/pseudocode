/*
 * XREFs of ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D8740
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18003FE60 (SHGetIDListFromObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z @ 0x1804D85F4 (--_GCRemoveLocationTask@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CLocationContextMenu::_OnInvokeCommand(
        CLocationContextMenu *this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  HRESULT Error; // ebx
  LPITEMIDLIST *v5; // rdi
  IUnknown *v6; // rbp

  if ( a2 == 17 )
  {
    v5 = (LPITEMIDLIST *)DirectUI::HAllocAndZero((DirectUI *)0x10);
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
    }
    else
    {
      v5 = 0LL;
    }
    Error = v5 == 0LL ? 0x8007000E : 0;
    if ( v5 )
    {
      v6 = (IUnknown *)*((_QWORD *)this + 8);
      Error = SHGetIDListFromObject(*((IUnknown **)this + 7), v5);
      if ( Error >= 0 )
        Error = SHGetIDListFromObject(v6, v5 + 1);
      if ( Error >= 0 )
      {
        if ( SHCreateThread(CRemoveLocationTask::s_RemoveLocation, v5, 8u, 0LL) )
          return 0;
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          return (unsigned int)Error;
      }
      CRemoveLocationTask::`scalar deleting destructor'((LPVOID *)v5);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Error;
}
