/*
 * XREFs of ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x18047C0B0
 * Callers:
 *     TransferFileContents @ 0x18047DC58 (TransferFileContents.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180007C68 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A2EA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall CCopyThread::DoAsyncCopy(CCopyThread *this)
{
  int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v5[4]; // [rsp+28h] [rbp-10h] BYREF

  v4 = *((_QWORD *)this + 4);
  v5[0] = 1;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 5);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         (_QWORD *)this + 5,
         (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
         &v4,
         v5);
  if ( v2 >= 0 )
  {
    SafeRelease<IItemCollection>((__int64 *)this + 4);
    _InterlockedIncrement((volatile signed __int32 *)this + 3);
    if ( SHCreateThread(CCopyThread::s_CopyThreadProc, this, 0xAu, 0LL)
      || GetLastError() == 87 && SHCreateThread(CCopyThread::s_CopyThreadProc, this, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      v2 = -2147024882;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)this);
    }
  }
  return (unsigned int)v2;
}
