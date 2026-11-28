/*
 * XREFs of ??$Make@VCCopyThread@@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAKAAPBG@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCCopyThread@@@12@AAPAUIUnknown@@AAPBGAAPAUIDataObject@@AAK1@Z @ 0x69C5BAD4
 * Callers:
 *     _TransferFileContents@20 @ 0x69C5D8D0 (_TransferFileContents@20.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E0900 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z @ 0x69C5BB54 (--0CCopyThread@@QAE@PAUIUnknown@@PBGPAUIDataObject@@K1@Z.c)
 */

CMarshaledInterface::CMarshalStream **__fastcall Microsoft::WRL::Details::Make<CCopyThread,IUnknown * &,unsigned short const * &,IDataObject * &,unsigned long &,unsigned short const * &>(
        CMarshaledInterface::CMarshalStream **a1,
        struct IUnknown **a2,
        const unsigned __int16 **a3,
        struct IDataObject **a4,
        unsigned int *a5,
        const unsigned __int16 **a6)
{
  CCopyThread *v7; // eax
  CCopyThread *v8; // esi

  *a1 = 0;
  v7 = (CCopyThread *)operator new(0x60u);
  if ( v7 )
  {
    v8 = CCopyThread::CCopyThread(v7, *a2, *a3, *a4, *a5, *a6);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(*a1);
    *a1 = v8;
  }
  return a1;
}
