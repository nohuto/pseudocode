/*
 * XREFs of ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180219110
 * Callers:
 *     <none>
 * Callees:
 *     SHDefExtractIconW @ 0x18005FF50 (SHDefExtractIconW.c)
 *     Shell_GetImageLists @ 0x18008E970 (Shell_GetImageLists.c)
 *     ImageList_GetIcon @ 0x1804B4704 (ImageList_GetIcon.c)
 */

HRESULT __fastcall CExtractIcon::_ExtractW(
        __int64 this,
        const unsigned __int16 *a2,
        int a3,
        HICON *a4,
        HICON *a5,
        UINT nIconSize)
{
  HICON *phiconSmall; // r14
  __int64 v10; // rbx
  HRESULT result; // eax
  UINT v12; // ebx
  __int64 v13; // rax
  UINT v14; // r8d
  HIMAGELIST v15; // [rsp+30h] [rbp-28h] BYREF
  HIMAGELIST himl; // [rsp+60h] [rbp+8h] BYREF

  phiconSmall = a5;
  v10 = this;
  result = 1;
  if ( (*(_BYTE *)(this + 32) & 8) == 0 )
    goto LABEL_10;
  this = 42LL;
  if ( *a2 == 42 && !a2[1] )
  {
    Shell_GetImageLists(&himl, &v15);
    if ( a4 )
      *a4 = ImageList_GetIcon(himl, a3, 0);
    if ( phiconSmall )
      *phiconSmall = ImageList_GetIcon(v15, a3, 0);
    result = 0;
  }
  a3 = 0;
  if ( result == 1 )
  {
LABEL_10:
    v12 = *(_DWORD *)(v10 + 32);
    v13 = Global_WindowsStorage_Untyped_rgshil(this, a2);
    v14 = v12 | 0x100;
    if ( (unsigned __int16)nIconSize <= *(int *)(v13 + 64) )
      v14 = v12;
    return SHDefExtractIconW(a2, a3, v14, a4, phiconSmall, nIconSize);
  }
  return result;
}
