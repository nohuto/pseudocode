/*
 * XREFs of ??1?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA@XZ @ 0x180221DCC
 * Callers:
 *     _StartList::CreateATProcess_::_1_::dtor$1 @ 0x180222421 (_StartList--CreateATProcess_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::~CHeapPtr<unsigned short,ATL::CCRTAllocator>(
        void **a1)
{
  free(*a1);
  *a1 = 0LL;
}
