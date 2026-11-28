/*
 * XREFs of ?Finish3DAnimation@CDCompAbstractThumbnail@@MEAAJXZ @ 0x1801779B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180050BEC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180050D38 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::Finish3DAnimation(CDCompAbstractThumbnail *this)
{
  __int64 result; // rax
  __int64 v3; // rcx
  struct _GUID *v4; // [rsp+20h] [rbp-28h] BYREF
  GUID *v5; // [rsp+28h] [rbp-20h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 21) + 40LL))(*((_QWORD *)this + 21), 0LL);
  if ( (int)result >= 0 )
  {
    CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&v4, (CDCompAbstractThumbnail *)((char *)this - 24));
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 1) + 96LL))(*((_QWORD *)this - 1), 0xFFFFFFFFLL);
    v3 = *((_QWORD *)this + 64);
    if ( v3 )
    {
      *((_QWORD *)this + 64) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v5);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v4);
    return (*(__int64 (__fastcall **)(CDCompAbstractThumbnail *, _QWORD))(*(_QWORD *)this + 168LL))(this, 0LL);
  }
  return result;
}
