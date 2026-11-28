/*
 * XREFs of DrawMenuItem @ 0x18020D370
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180064D00 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18005F8E0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ImageList_Draw @ 0x18052FDD0 (ImageList_Draw.c)
 *     ImageList_GetIconSize @ 0x18052FF84 (ImageList_GetIconSize.c)
 */

void __fastcall DrawMenuItem(__int64 a1, const WCHAR *a2, int a3, struct _IMAGELIST *a4, int a5)
{
  __int64 v9; // rdi
  __int64 v10; // r8
  COLORREF SysColor; // eax
  COLORREF v12; // eax
  HBRUSH SysColorBrush; // rax
  __int64 v14; // rdx
  int v15; // ecx
  COLORREF v16; // eax
  HBRUSH v17; // rax
  int v18; // ebx
  UINT fStyle; // r13d
  COLORREF v20; // eax
  int v21; // eax
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // edi
  int y; // ebx
  int v27; // [rsp+30h] [rbp-38h] BYREF
  int cy[2]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-28h] BYREF
  tagSIZE sz; // [rsp+50h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 12) & 3) != 0 )
  {
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    GetTextExtentPointW(*(HDC *)(a1 + 32), a2, v10, &sz);
    if ( (*(_BYTE *)(a1 + 16) & 0x41) != 0 )
    {
      SysColor = GetSysColor(13);
      SetBkColor(*(HDC *)(a1 + 32), SysColor);
      v12 = GetSysColor(14);
      SetTextColor(*(HDC *)(a1 + 32), v12);
      SysColorBrush = GetSysColorBrush(13);
      FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), SysColorBrush);
      v15 = 17;
    }
    else
    {
      v16 = GetSysColor(7);
      SetTextColor(*(HDC *)(a1 + 32), v16);
      v17 = GetSysColorBrush(4);
      FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), v17);
      v15 = 16;
    }
    v18 = 6;
    fStyle = 1;
    if ( (*(_BYTE *)(a1 + 16) & 6) != 0 )
    {
      fStyle = 3;
      v20 = GetSysColor(v15);
      SetTextColor(*(HDC *)(a1 + 32), v20);
    }
    v27 = 0;
    v21 = 0;
    if ( a4 )
    {
      if ( ImageList_GetIconSize(a4, &v27, cy) )
      {
        ImageList_Draw(
          a4,
          (*(_DWORD *)(a1 + 16) >> 3) & 1,
          *(HDC *)(a1 + 32),
          *(_DWORD *)(a1 + 40) + 6,
          *(_DWORD *)(a1 + 44) + (*(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44) - cy[0]) / 2,
          fStyle);
        v21 = v27 + 6;
        v27 += 6;
      }
      else
      {
        v21 = v27;
      }
    }
    rc = *(tagRECT *)(a1 + 40);
    if ( a3 != -1 || !v21 )
    {
      v22 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(0LL, v14) + 56);
      v21 = v27;
      v18 = v22 + 12;
    }
    rc.left += v18 + v21;
    rc.right -= a5;
    do
      ++v9;
    while ( a2[v9] );
    DrawTextW(*(HDC *)(a1 + 32), a2, v9, &rc, 0x8024u);
    if ( a3 != -1 )
    {
      v25 = v27 + *(_DWORD *)(a1 + 40);
      y = (*(_DWORD *)(a1 + 44) + *(_DWORD *)(a1 + 52)
                                - *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v24, v23) + 60))
        / 2;
      Shell_GetImageLists(0LL, (HIMAGELIST *)cy);
      ImageList_Draw(*(HIMAGELIST *)cy, a3, *(HDC *)(a1 + 32), v25 + 6, y, fStyle);
    }
  }
}
