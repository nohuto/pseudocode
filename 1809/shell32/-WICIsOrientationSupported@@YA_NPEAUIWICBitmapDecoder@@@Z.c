/*
 * XREFs of ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x180066054
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@PEAPEAX@Z @ 0x180064010 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x180065E48 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x1804C2E1C (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall WICIsOrientationSupported(struct IWICBitmapDecoder *a1)
{
  int v1; // eax
  char v2; // dl
  __int64 v3; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]

  v7 = 0LL;
  v8 = 0LL;
  v1 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, __int64 *))a1->lpVtbl->GetContainerFormat)(a1, &v7);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = v7 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
    if ( v7 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
      v3 = v8 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
    if ( !v3 )
      return 1;
    v5 = v7 - *(_QWORD *)&GUID_ContainerFormatAdng.Data1;
    if ( v7 == *(_QWORD *)&GUID_ContainerFormatAdng.Data1 )
      v5 = v8 - *(_QWORD *)GUID_ContainerFormatAdng.Data4;
    if ( !v5 )
      return 1;
    v6 = v7 - *(_QWORD *)&GUID_ContainerFormatHeif.Data1;
    if ( v7 == *(_QWORD *)&GUID_ContainerFormatHeif.Data1 )
      v6 = v8 - *(_QWORD *)GUID_ContainerFormatHeif.Data4;
    if ( !v6 )
      return 1;
  }
  return v2;
}
