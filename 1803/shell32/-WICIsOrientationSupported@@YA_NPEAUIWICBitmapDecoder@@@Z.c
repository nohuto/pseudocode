/*
 * XREFs of ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800969F8
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180048ED0 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x180096804 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x18044FC2C (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall WICIsOrientationSupported(struct IWICBitmapDecoder *a1)
{
  int v1; // eax
  char v2; // dl
  __int64 v3; // rcx
  __int64 v5; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]

  v6 = 0LL;
  v7 = 0LL;
  v1 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, __int64 *))a1->lpVtbl->GetContainerFormat)(a1, &v6);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = v6 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
    if ( v6 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
      v3 = v7 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
    if ( !v3 )
      return 1;
    v5 = v6 - *(_QWORD *)&GUID_ContainerFormatAdng.Data1;
    if ( v6 == *(_QWORD *)&GUID_ContainerFormatAdng.Data1 )
      v5 = v7 - *(_QWORD *)GUID_ContainerFormatAdng.Data4;
    if ( !v5 )
      return 1;
  }
  return v2;
}
