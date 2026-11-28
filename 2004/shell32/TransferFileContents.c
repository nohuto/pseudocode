/*
 * XREFs of TransferFileContents @ 0x1804A42B8
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180433BE0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B0480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCopyThread@@@12@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAK1@Z @ 0x1804A2164 (--$Make@VCCopyThread@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUIDataObject@@AEAKAEAPEBG@Details@WRL@Micros.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1804A2688 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804A2764 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     DataObj_CanGoAsyncAndStartOpIfSo @ 0x18050DFBC (DataObj_CanGoAsyncAndStartOpIfSo.c)
 */

__int64 __fastcall TransferFileContents(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        struct IDataObject *a3,
        int a4,
        const unsigned __int16 *a5)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  int v9; // eax
  volatile int *v10; // rdx
  CCopyThread *v11; // rcx
  const unsigned __int16 *v13; // [rsp+30h] [rbp-48h] BYREF
  struct IDataObject *v14; // [rsp+38h] [rbp-40h] BYREF
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h] BYREF
  struct IUnknown *v16; // [rsp+50h] [rbp-28h] BYREF
  CCopyThread *v17; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+10h]
  int v19; // [rsp+A8h] [rbp+30h] BYREF

  v19 = a4;
  v13 = a5;
  v16 = a1;
  v15 = a2;
  v14 = a3;
  Microsoft::WRL::Details::Make<CCopyThread,IUnknown * &,unsigned short const * &,IDataObject * &,unsigned long &,unsigned short const * &>(
    (__int64 *)&v17,
    &v16,
    &v15,
    &v14,
    (unsigned int *)&v19,
    &v13);
  if ( !v17 )
  {
    v6 = -2147024882;
    v7 = 904LL;
    v8 = 2147942414LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v7, (__int64)"shell\\shell32\\copyfgd.cpp", (const char *)v8);
    goto LABEL_11;
  }
  if ( (unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(a3) )
  {
    v9 = CCopyThread::DoAsyncCopy(v17);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = 907LL;
LABEL_8:
      v8 = (unsigned int)v9;
      goto LABEL_9;
    }
  }
  else
  {
    v9 = CCopyThread::DoCopy(v17);
    v6 = v9;
    if ( v9 < 0 )
    {
      v7 = 911LL;
      goto LABEL_8;
    }
  }
  v6 = 0;
LABEL_11:
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v11,
      v10);
  }
  return v6;
}
