/*
 * XREFs of ?GetEncoderClsid@Feedback@Internal@Windows@@YAHPEBGPEAU_GUID@@@Z @ 0x180226A30
 * Callers:
 *     ?TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z @ 0x180226B9C (-TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z.c)
 * Callees:
 *     wcscmp_0 @ 0x1800B1CAA (wcscmp_0.c)
 */

__int64 __fastcall Windows::Internal::Feedback::GetEncoderClsid(
        Windows::Internal::Feedback *this,
        unsigned __int16 *a2,
        struct _GUID *a3)
{
  unsigned int v4; // ebx
  const wchar_t **v5; // rax
  const wchar_t **v6; // rdi
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  size_t Size; // [rsp+50h] [rbp+18h] BYREF

  v10 = HIDWORD(this);
  v9 = 0;
  LODWORD(Size) = 0;
  GdipGetImageEncodersSize(&v9, &Size, a3);
  v4 = Size;
  if ( !(_DWORD)Size )
    return 0xFFFFFFFFLL;
  v5 = (const wchar_t **)malloc((unsigned int)Size);
  v6 = v5;
  if ( !v5 )
    return 0xFFFFFFFFLL;
  GdipGetImageEncoders(v9, v4, v5);
  v7 = 0;
  if ( v9 )
  {
    while ( wcscmp_0(v6[13 * v7 + 8], L"image/png") )
    {
      if ( ++v7 >= v9 )
        goto LABEL_6;
    }
    *(_OWORD *)a2 = *(_OWORD *)&v6[13 * v7];
  }
  else
  {
LABEL_6:
    v7 = -1;
  }
  free(v6);
  return v7;
}
