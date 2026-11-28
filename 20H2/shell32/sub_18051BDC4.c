/*
 * XREFs of sub_18051BDC4 @ 0x18051BDC4
 * Callers:
 *     sub_18051BF7C @ 0x18051BF7C (sub_18051BF7C.c)
 *     sub_18051BFFC @ 0x18051BFFC (sub_18051BFFC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_18051BDC4(__int64 a1, unsigned int a2, HBITMAP *a3)
{
  unsigned int v3; // ebx
  HDC CompatibleDC; // r15
  __int64 v8; // rcx
  const void *v9; // r12
  BITMAPINFO *v10; // rax
  BITMAPINFO *v11; // r14
  void *v12; // rax
  void *v13; // r13
  HBITMAP DIBSection; // rax
  HBITMAP v15; // r12

  v3 = 0;
  if ( !a1 || !a3 )
    return (unsigned int)-2147467261;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( !CompatibleDC )
    return (unsigned int)sub_180036360();
  v8 = *(unsigned int *)(a1 + 10);
  v9 = (const void *)(v8 + a1);
  if ( (unsigned int)v8 < 0xE || a2 < (unsigned int)v8 )
  {
    v3 = -2147418113;
    goto LABEL_18;
  }
  v10 = (BITMAPINFO *)CoTaskMemAlloc(v8 - 14);
  v11 = v10;
  if ( !v10 )
  {
    v3 = -2147024882;
    goto LABEL_18;
  }
  memcpy(v10, (const void *)(a1 + 14), *(unsigned int *)(a1 + 10) - 14LL);
  v12 = CoTaskMemAlloc(a2 - *(_DWORD *)(a1 + 10));
  v13 = v12;
  if ( !v12 )
  {
    v3 = -2147024882;
    goto LABEL_15;
  }
  memcpy(v12, v9, a2 - *(_DWORD *)(a1 + 10));
  DIBSection = CreateDIBSection(CompatibleDC, v11, 0, 0LL, 0LL, 0);
  v15 = DIBSection;
  if ( DIBSection )
  {
    if ( SetDIBits(CompatibleDC, DIBSection, 0, a2 - *(_DWORD *)(a1 + 10), v13, v11, 0) )
    {
      *a3 = v15;
      goto LABEL_12;
    }
    DeleteObject(v15);
  }
  v3 = sub_180036360();
LABEL_12:
  CoTaskMemFree(v13);
LABEL_15:
  CoTaskMemFree(v11);
LABEL_18:
  DeleteDC(CompatibleDC);
  return v3;
}
