/*
 * XREFs of ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D3094
 * Callers:
 *     ??$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCEmptyThumbnail@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1801CBFA0 (--$MakeAndInitialize@VCEmptyThumbnail@@V1@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIServiceProvider@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1801CB134 (--$-4UIServiceProvider@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D2364 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 */

__int64 __fastcall CEmptyThumbnail::RuntimeClassInitialize(
        CEmptyThumbnail *this,
        const struct tagSIZE *a2,
        struct IDCompThumbnailParent *a3,
        struct ISwitchThumbnailDeviceManager *a4,
        struct ISwitchThumbnailFactory *a5)
{
  __int64 *v5; // rdi
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 result; // rax
  LONG cx; // eax
  _DWORD v14[4]; // [rsp+30h] [rbp-58h] BYREF

  v5 = (__int64 *)((char *)this + 472);
  v10 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailDeviceManager *))(*(_QWORD *)a4 + 80LL))(a4);
  Microsoft::WRL::ComPtr<IUnknown>::operator=<IServiceProvider>(v5, v10);
  v11 = *v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 48LL))(v11, (char *)this + 144);
  if ( (int)result >= 0 )
  {
    result = CDCompAbstractThumbnail::RuntimeClassInitialize(this, a2, a3, a4, a5);
    if ( (int)result >= 0 )
    {
      cx = a2->cx;
      v14[0] = 0;
      v14[1] = 0;
      v14[2] = cx;
      v14[3] = a2->cy;
      return (*(__int64 (__fastcall **)(char *, _DWORD *, _QWORD, _QWORD))(*((_QWORD *)this + 3) + 24LL))(
               (char *)this + 24,
               v14,
               0LL,
               0LL);
    }
  }
  return result;
}
