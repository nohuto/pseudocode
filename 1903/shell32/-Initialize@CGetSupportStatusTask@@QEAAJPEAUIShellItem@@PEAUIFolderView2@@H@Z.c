/*
 * XREFs of ?Initialize@CGetSupportStatusTask@@QEAAJPEAUIShellItem@@PEAUIFolderView2@@H@Z @ 0x1804001B0
 * Callers:
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x1804015C0 (-v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180007C68 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x18005A2D0 (SHGetIDListFromObject.c)
 */

int __fastcall CGetSupportStatusTask::Initialize(
        CGetSupportStatusTask *this,
        IUnknown *a2,
        struct IFolderView2 *a3,
        int a4)
{
  int result; // eax
  struct IFolderView2 *v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9[8]; // [rsp+28h] [rbp-20h] BYREF

  v9[0] = 1;
  v8 = a3;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 2);
  result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (_QWORD *)this + 2,
             (__int64)&GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v8,
             v9);
  if ( result >= 0 )
  {
    result = SHGetIDListFromObject(a2, (LPITEMIDLIST *)this + 3);
    if ( result >= 0 )
      *((_DWORD *)this + 2) = a4;
  }
  return result;
}
