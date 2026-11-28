/*
 * XREFs of ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D6784
 * Callers:
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2364 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801D6DC4 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeCenterTransform(CDCompAbstractThumbnail *this)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  __int64 result; // rax

  v1 = (__int64 *)((char *)this + 80);
  if ( *((_QWORD *)this + 10)
    || (v2 = *((_QWORD *)this + 59),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1),
        result = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 80LL))(v2, v1),
        (int)result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v1 + 32LL))(*v1);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v1 + 48LL))(*v1);
  }
  return result;
}
