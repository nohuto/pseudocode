/*
 * XREFs of ?SetZOrder@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@_N@Z @ 0x18022DA20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800E6CF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetZOrder(
        CDCompAbstractThumbnail *this,
        IDCompThumbnail *pThumbnailReference,
        bool fInsertAbove)
{
  char *scale; // rsi
  int v7; // ebx
  unsigned __int64 v8; // rsi
  __int64 v9; // r8
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnailChild> spThumbnailReferenceChild; // [rsp+60h] [rbp+8h] BYREF

  scale = (char *)this[-1]._scale;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompAbstractThumbnail *)((char *)this - 24));
  spThumbnailReferenceChild.ptr_ = 0LL;
  if ( !pThumbnailReference
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailReferenceChild),
        v7 = pThumbnailReference->QueryInterface(
               pThumbnailReference,
               &GUID_ed9c9f04_d26c_4c3a_98b8_34f3c158d3b6,
               (void **)&spThumbnailReferenceChild),
        v7 >= 0) )
  {
    v8 = (unsigned __int64)&this->gap8 & -(__int64)(scale != 0LL);
    v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)&this->_fMaintainAspectRatio + 32LL))(
           *(_QWORD *)&this->_fMaintainAspectRatio,
           v8);
    if ( v7 >= 0 )
    {
      LOBYTE(v9) = fInsertAbove;
      v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64, IDCompThumbnailChild *))(**(_QWORD **)&this->_fMaintainAspectRatio
                                                                                                + 24LL))(
             *(_QWORD *)&this->_fMaintainAspectRatio,
             v8,
             v9,
             spThumbnailReferenceChild.ptr_);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailReferenceChild);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&batch.spThis);
  return (unsigned int)v7;
}
