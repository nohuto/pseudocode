/*
 * XREFs of PremultiplyAlphaChannel @ 0x180111E60
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18026A12C (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180111EB0 (_GetProcFromComCtl32.c)
 */

HBITMAP__ *__fastcall PremultiplyAlphaChannel(HBITMAP__ *hbmp, int a2)
{
  HBITMAP__ *result; // rax

  result = (HBITMAP__ *)pfnPremultiplyAlphaChannel;
  if ( pfnPremultiplyAlphaChannel == (HBITMAP__ *(__fastcall *)(HBITMAP__ *, int))-1LL )
  {
    GetProcFromComCtl32((__int64 (**)(...))&pfnPremultiplyAlphaChannel, (const char *)0x188);
    result = (HBITMAP__ *)pfnPremultiplyAlphaChannel;
  }
  if ( result )
    return (HBITMAP__ *)((__int64 (__fastcall *)(HBITMAP__ *, _QWORD))result)(hbmp, 0LL);
  return result;
}
