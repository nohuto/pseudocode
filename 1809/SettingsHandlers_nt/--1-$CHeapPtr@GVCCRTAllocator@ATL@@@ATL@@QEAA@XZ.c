/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x1802248DC
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x180224D34 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x180224F82 (_StartList--CreateATProcess_--_1_--dtor$1.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180224F94 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
