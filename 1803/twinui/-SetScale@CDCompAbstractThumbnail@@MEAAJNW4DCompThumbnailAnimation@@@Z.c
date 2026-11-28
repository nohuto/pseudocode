/*
 * XREFs of ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x180179010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18004A6A4 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x180050BEC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180050D38 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x180095098 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetScale(__int64 a1, double a2, int a3)
{
  __int64 v3; // rsi
  int v6; // edi
  __int64 *v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rdx
  unsigned int v11; // [rsp+20h] [rbp-48h]
  struct _GUID *v12; // [rsp+30h] [rbp-38h] BYREF
  GUID *v13; // [rsp+38h] [rbp-30h] BYREF
  __int64 *v14; // [rsp+70h] [rbp+8h] BYREF

  v3 = a1 - 24;
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&v12, (struct CDCompAbstractThumbnail *)(a1 - 24));
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v6 = CDCompAbstractThumbnail::_CreateStoryboard(v3, &v14, a3, 0LL);
  if ( v6 >= 0 )
  {
    v11 = a3;
    v7 = v14;
    v6 = CDCompAbstractThumbnail::_SetScale(v3, a2, a2, (__int64)v14, v11);
    if ( v6 >= 0 )
    {
      v8 = *v7;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v8 + 96))(v7, v9, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&v13);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v6;
}
