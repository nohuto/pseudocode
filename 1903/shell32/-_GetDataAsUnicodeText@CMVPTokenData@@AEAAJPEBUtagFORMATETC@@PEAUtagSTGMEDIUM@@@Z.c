/*
 * XREFs of ?_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802FFA50
 * Callers:
 *     ?GetDataHere@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802FC8A0 (-GetDataHere@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801EBC94 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x1802FF22C (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 */

__int64 __fastcall CMVPTokenData::_GetDataAsUnicodeText(
        CMVPTokenData *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  int *v3; // rax
  unsigned int v6; // esi
  int v7; // ebx
  int i; // ebp
  LPCWSTR *ItemPtr; // rax
  signed int v10; // ebx
  HBITMAP hBitmap; // rcx
  unsigned __int16 *v12; // rax
  void *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = a2;
  v3 = (int *)*((_QWORD *)this + 2);
  v6 = 1;
  if ( v3 )
    v7 = *v3;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 2), i);
    v6 += lstrlenW(ItemPtr[1]);
  }
  v10 = -2147221399;
  if ( (a3->tymed & 1) != 0 )
  {
    hBitmap = a3->hBitmap;
    if ( hBitmap )
    {
      v12 = (unsigned __int16 *)GlobalReAlloc(hBitmap, 2 * v6, 0x42u);
      v10 = v12 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v10 = CTGlobalAllocPolicy::Alloc(0LL, 64, 2 * v6, &v14);
      v12 = (unsigned __int16 *)v14;
    }
    if ( v10 >= 0 )
    {
      a3->hBitmap = (HBITMAP)v12;
      CMVPTokenData::_FillUnicodeText(this, v12, v6);
    }
  }
  return (unsigned int)v10;
}
