/*
 * XREFs of ?InitializeElement@CSimpleAppList@@QEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAVElement@DirectUI@@W4SIMPLE_APPLIST_FLAGS@@@Z @ 0x1802AA10C
 * Callers:
 *     ?_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802A9220 (-_InitializeSelectionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z @ 0x1802A9A04 (--0CAppListHelper@@QEAA@PEAVCSimpleAppList@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802AA434 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802AAC20 (-_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CSimpleAppList::InitializeElement(
        CSimpleAppList *this,
        LOCK_SCREEN_APPLICATION_CAPABILITIES lsac,
        DirectUI::Element *peEmptyListMessage,
        SIMPLE_APPLIST_FLAGS flags)
{
  int Error; // ebx
  CAppListHelper *v8; // rax

  this->_flags = flags;
  Error = -2147024882;
  v8 = (CAppListHelper *)operator new(0x60uLL, &std::nothrow);
  if ( v8 )
    CAppListHelper::CAppListHelper(v8, this, lsac);
  this->_pHelper = v8;
  if ( v8 )
  {
    Error = CSimpleAppList::_InitializeElementInternal(this, peEmptyListMessage);
    if ( Error >= 0 )
    {
      _InterlockedIncrement(&this->_pHelper->_cRef);
      if ( (unsigned int)SHQueueUserWorkItem(CSimpleAppList::s_InitializeList, this->_pHelper, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          CAppListHelper::Release(this->_pHelper);
      }
    }
  }
  return (unsigned int)Error;
}
