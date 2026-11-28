/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x1801F7A6C
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801F7EFC (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x1801F8156 (_StartList--CreateATProcess_--_1_--dtor$1.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1801F8168 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
