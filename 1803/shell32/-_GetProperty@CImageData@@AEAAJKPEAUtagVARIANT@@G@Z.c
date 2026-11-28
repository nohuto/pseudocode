/*
 * XREFs of ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x18024484C
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180019A50 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180244D9C (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x180243810 (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z @ 0x180244A40 (-_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CImageData::_GetProperty(Gdiplus::Image **this, __int64 a2, struct tagVARIANT *a3, VARTYPE a4)
{
  unsigned int v7; // r15d
  unsigned int PropertyItemSize; // eax
  unsigned int v9; // ebp
  signed int v10; // ebx
  struct Gdiplus::PropertyItem *v11; // rax
  struct Gdiplus::PropertyItem *v12; // rsi
  Gdiplus::Image *v13; // rbx
  int PropertyItem; // eax
  CImageData *v15; // rcx

  *(_QWORD *)&a3->vt = 0LL;
  a3->llVal = 0LL;
  a3->pRecInfo = 0LL;
  v7 = a2;
  PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(this[13], a2);
  v9 = PropertyItemSize;
  v10 = PropertyItemSize == 0 ? 0x80004005 : 0;
  if ( PropertyItemSize )
  {
    v11 = (struct Gdiplus::PropertyItem *)LocalAlloc(0x40u, PropertyItemSize);
    v12 = v11;
    if ( v11 )
    {
      v13 = this[13];
      PropertyItem = GdipGetPropertyItem(*((_QWORD *)v13 + 1), v7, v9, v11);
      if ( PropertyItem )
        *((_DWORD *)v13 + 4) = PropertyItem;
      else
        PropertyItem = 0;
      if ( PropertyItem )
        v10 = -2147467259;
      else
        v10 = CImageData::_PropImgToVariant(v15, v12, a3);
      LocalFree(v12);
    }
    if ( v10 >= 0 && a3->vt != a4 )
      return (unsigned int)VariantChangeType(a3, a3, 0, a4);
  }
  return (unsigned int)v10;
}
