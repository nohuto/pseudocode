/*
 * XREFs of ?Clone@Image@Gdiplus@@UEAAPEAV12@XZ @ 0x180245D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Gdiplus::Image *__fastcall Gdiplus::Image::Clone(Gdiplus::Image *this)
{
  Gdiplus::Status v2; // eax
  __int64 v3; // rdx
  Gdiplus::GpImage *v4; // rax
  Gdiplus::Status lastResult; // ecx
  Gdiplus::GpImage *cloneimage; // [rsp+30h] [rbp+8h] BYREF

  cloneimage = 0LL;
  v2 = (unsigned int)GdipCloneImage(this->nativeImage, &cloneimage);
  if ( v2 )
    this->lastResult = v2;
  v3 = GdipAlloc(24LL);
  if ( !v3 )
    return 0LL;
  v4 = cloneimage;
  lastResult = this->lastResult;
  *(_QWORD *)v3 = Gdiplus::Image::`vftable';
  *(_QWORD *)(v3 + 8) = v4;
  *(_DWORD *)(v3 + 16) = lastResult;
  return (Gdiplus::Image *)v3;
}
