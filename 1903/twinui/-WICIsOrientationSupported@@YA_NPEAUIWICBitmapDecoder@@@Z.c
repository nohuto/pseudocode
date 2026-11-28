/*
 * XREFs of ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x180414BA0
 * Callers:
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x180414C68 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall WICIsOrientationSupported(IWICBitmapDecoder *pDecoder)
{
  int v1; // eax
  char v2; // cl
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rax
  _GUID guidContainerFormat; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&guidContainerFormat.Data1 = 0LL;
  *(_QWORD *)guidContainerFormat.Data4 = 0LL;
  v1 = pDecoder->GetContainerFormat(pDecoder, &guidContainerFormat);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v3 = *(_QWORD *)&guidContainerFormat.Data1 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
    if ( *(_QWORD *)&guidContainerFormat.Data1 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
      v3 = *(_QWORD *)guidContainerFormat.Data4 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
    if ( !v3 )
      return 1;
    v4 = *(_QWORD *)&guidContainerFormat.Data1 - *(_QWORD *)&GUID_ContainerFormatAdng.Data1;
    if ( *(_QWORD *)&guidContainerFormat.Data1 == *(_QWORD *)&GUID_ContainerFormatAdng.Data1 )
      v4 = *(_QWORD *)guidContainerFormat.Data4 - *(_QWORD *)GUID_ContainerFormatAdng.Data4;
    if ( !v4 )
      return 1;
    v5 = *(_QWORD *)&guidContainerFormat.Data1 - *(_QWORD *)&GUID_ContainerFormatHeif.Data1;
    if ( *(_QWORD *)&guidContainerFormat.Data1 == *(_QWORD *)&GUID_ContainerFormatHeif.Data1 )
      v5 = *(_QWORD *)guidContainerFormat.Data4 - *(_QWORD *)GUID_ContainerFormatHeif.Data4;
    if ( !v5 )
      return 1;
    v6 = *(_QWORD *)&guidContainerFormat.Data1 - *(_QWORD *)&GUID_ContainerFormatRaw.Data1;
    if ( *(_QWORD *)&guidContainerFormat.Data1 == *(_QWORD *)&GUID_ContainerFormatRaw.Data1 )
      v6 = *(_QWORD *)guidContainerFormat.Data4 - *(_QWORD *)GUID_ContainerFormatRaw.Data4;
    if ( !v6 )
      return 1;
  }
  return v2;
}
