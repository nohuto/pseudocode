/*
 * XREFs of TransferFileContents @ 0x18047DC58
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180411C20 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A2EA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x18047BD5C (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x18047C0B0 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047C188 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x1804E6734 (DataObj_CanGoAsyncAndStartOpIfSo.c)
 */

__int64 __fastcall TransferFileContents(
        struct IUnknown *a1,
        unsigned __int16 *a2,
        struct IDataObject *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  CCopyThread *v9; // rbx
  CCopyThread *v10; // rax
  volatile signed __int32 *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = 0LL;
  v10 = (CCopyThread *)operator new((DirectUI *)0x88, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0LL;
  if ( v10 )
  {
    v9 = CCopyThread::CCopyThread(v10, a1, a2, a3, a4, (char *)a5);
    v11 = (volatile signed __int32 *)v9;
  }
  if ( !v11 )
  {
    v12 = -2147024882;
    v13 = 904LL;
    v14 = 2147942414LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v13, (__int64)"shell\\shell32\\copyfgd.cpp", (const char *)v14);
    goto LABEL_13;
  }
  if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(a3) )
  {
    v15 = CCopyThread::DoAsyncCopy(v9);
    v12 = v15;
    if ( v15 < 0 )
    {
      v13 = 907LL;
LABEL_10:
      v14 = (unsigned int)v15;
      goto LABEL_11;
    }
  }
  else
  {
    v15 = CCopyThread::DoCopy(v9);
    v12 = v15;
    if ( v15 < 0 )
    {
      v13 = 911LL;
      goto LABEL_10;
    }
  }
  v12 = 0;
LABEL_13:
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v11);
  return v12;
}
