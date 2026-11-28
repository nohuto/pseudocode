/*
 * XREFs of sub_1803B06B8 @ 0x1803B06B8
 * Callers:
 *     sub_1803B03F0 @ 0x1803B03F0 (sub_1803B03F0.c)
 * Callees:
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_1800942F0 @ 0x1800942F0 (sub_1800942F0.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800A840C (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_27 @ 0x1803AFC08 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_27.c)
 *     sub_1803AFCD4 @ 0x1803AFCD4 (sub_1803AFCD4.c)
 *     sub_1803B00A0 @ 0x1803B00A0 (sub_1803B00A0.c)
 *     sub_1803B0104 @ 0x1803B0104 (sub_1803B0104.c)
 *     sub_1803B047C @ 0x1803B047C (sub_1803B047C.c)
 *     sub_1803B110C @ 0x1803B110C (sub_1803B110C.c)
 *     sub_1803B1A20 @ 0x1803B1A20 (sub_1803B1A20.c)
 *     sub_180518184 @ 0x180518184 (sub_180518184.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1803B06B8(__int64 a1, HMENU a2)
{
  unsigned int v4; // edi
  int **v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  int *v8; // rax
  int v9; // ecx
  int v10; // r13d
  int v11; // ebx
  char *v12; // r12
  _QWORD *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // r8
  HBITMAP v20; // r14
  HBITMAP v21; // rax
  void *v22; // rbx
  UINT MenuItemCount; // eax
  _WORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // eax
  int v29; // edx
  UINT v30; // eax
  BOOL inserted; // eax
  void *v32; // rcx
  UINT v33; // eax
  __int64 v35; // [rsp+30h] [rbp-D0h] BYREF
  int v36; // [rsp+38h] [rbp-C8h]
  _BYTE v37[4]; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v38; // [rsp+40h] [rbp-C0h]
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  MENUITEMINFOW v40; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+F0h] [rbp-10h] BYREF
  HGDIOBJ ho; // [rsp+F8h] [rbp-8h] BYREF
  MENUINFO v43; // [rsp+100h] [rbp+0h] BYREF
  RTL_SRWLOCK v44[40]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+270h] [rbp+170h] BYREF
  _UNKNOWN *retaddr; // [rsp+358h] [rbp+258h]

  sub_1800942F0((__int64)v44, (__int64)"OpenWithMenuInitMenuPopup");
  v44[0].Ptr = off_1805BFFF0;
  sub_1803B110C(v44);
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 64)
    || (v5 = (int **)(a1 + 72), v6 = sub_1800A86B0(4), (*(_QWORD *)(a1 + 72) = v6) == 0LL)
    || (int)sub_1803B0104((__int64 *)(a1 + 72), *(const WCHAR **)(a1 + 96)) < 0 )
  {
    v29 = *(_DWORD *)(a1 + 64) != 0 ? 0x80004005 : 0;
LABEL_43:
    UnDecorator::getTemplateArgumentList(v44, v29);
    goto LABEL_44;
  }
  v7 = sub_1800A86B0(4);
  *(_QWORD *)(a1 + 104) = v7;
  if ( v7 )
  {
    DeleteMenu(a2, 0, 0x400u);
    v8 = *v5;
    if ( *v5 )
      v9 = *v8;
    else
      v9 = 0;
    if ( v9 >= 16 )
    {
      v10 = 16;
    }
    else if ( v8 )
    {
      v10 = *v8;
    }
    else
    {
      v10 = 0;
    }
    v11 = 0;
    v36 = 0;
    if ( v10 > 0 )
    {
      while ( 1 )
      {
        v12 = (char *)LocalAlloc(0x40u, 0x228uLL);
        if ( !v12 )
          break;
        v13 = (_QWORD *)sub_1800A7B40(*v5, v11);
        sub_1803B00A0((_WORD *)v12 + 8, v14, v13[2]);
        *(_DWORD *)v12 = -1441927155;
        *((_QWORD *)v12 + 1) = v12 + 16;
        *((_DWORD *)v12 + 1) = lstrlenW((LPCWSTR)v12 + 8);
        *((_DWORD *)v12 + 134) = v11;
        *((_QWORD *)v12 + 68) = 0LL;
        LODWORD(v35) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 56);
        HIDWORD(v35) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v35, v17) + 60);
        ho = 0LL;
        v18 = sub_1803B047C(v13);
        if ( (int)sub_18001B0F8(0LL, v18, v19, (unsigned int *)&v35, &ho) >= 0
          && *v13
          && (int)sub_180518184(*v13, v37) >= 0 )
        {
          v41 = 0LL;
          v20 = (HBITMAP)ho;
          if ( (int)sub_1803AFCD4(ho, (__int64)v37, (LONG *)&v35, (int *)&v35, (int *)&v35, (HBITMAP *)&v41) < 0 )
          {
            v22 = (void *)v41;
          }
          else
          {
            v21 = (HBITMAP)v41;
            v38 = v41;
            v22 = 0LL;
            v41 = 0LL;
            ho = 0LL;
            if ( v20 )
            {
              DeleteObject(v20);
              v21 = (HBITMAP)v38;
            }
            v20 = v21;
            ho = v21;
          }
          if ( v22 )
            DeleteObject(v22);
          v11 = v36;
        }
        else
        {
          v20 = (HBITMAP)ho;
        }
        ho = 0LL;
        *((_QWORD *)v12 + 68) = v20;
        memset(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        *(_QWORD *)&mi.fMask = 482LL;
        mi.wID = v11 + *(_DWORD *)(a1 + 68) + 2;
        mi.dwItemData = (ULONG_PTR)v12;
        mi.dwTypeData = (LPWSTR)(v12 + 16);
        mi.hbmpItem = v20;
        if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 104), 0x7FFFFFFF, (__int64)v12) == -1 )
        {
          LocalFree(v12);
          UnDecorator::getTemplateArgumentList(v44, -2147024882);
          goto LABEL_44;
        }
        MenuItemCount = GetMenuItemCount(a2);
        InsertMenuItemW(a2, MenuItemCount, 1, &mi);
        v36 = ++v11;
        v5 = (int **)(a1 + 72);
        if ( v11 >= v10 )
          goto LABEL_29;
      }
      v29 = -2147024882;
      goto LABEL_43;
    }
LABEL_29:
    AppendMenuW(a2, 0x800u, 0LL, 0LL);
    v24 = *(_WORD **)(a1 + 96);
    if ( v24 && *v24 == 46 && v24[1] )
    {
      LoadStringW(hInstance, 0x1506u, Buffer, 80);
      memset(&mi, 0, sizeof(mi));
      mi.cbSize = 80;
      mi.fMask = 66;
      mi.wID = *(_DWORD *)(a1 + 68) + 1;
      mi.dwTypeData = Buffer;
      v41 = 0LL;
      LODWORD(v35) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v26, v25) + 56);
      HIDWORD(v35) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v35, v27) + 60);
      v28 = sub_1803B1A20(v35, &v41);
      if ( v28 >= 0 )
      {
        mi.fMask |= 0x80u;
        mi.hbmpItem = (HBITMAP)v41;
      }
      else
      {
        sub_1801E13B8((int)retaddr, 791, (int)"shell\\shell32\\openwithmenu.cpp", v28);
      }
      v30 = GetMenuItemCount(a2);
      inserted = InsertMenuItemW(a2, v30, 1, &mi);
      v32 = (void *)v41;
      if ( inserted )
        v32 = 0LL;
      v41 = 0LL;
      if ( v32 )
        DeleteObject(v32);
    }
    LoadStringW(hInstance, 0x1502u, Buffer, 80);
    memset(&v40, 0, sizeof(v40));
    v40.cbSize = 80;
    *(_QWORD *)&v40.fMask = 50LL;
    v40.wID = *(_DWORD *)(a1 + 68);
    v40.dwTypeData = Buffer;
    v33 = GetMenuItemCount(a2);
    InsertMenuItemW(a2, v33, 1, &v40);
    *(_DWORD *)(a1 + 64) = 0;
    v43.cbSize = 40;
    memset(&v43.cyMax, 0, 28);
    v43.fMask = 16;
    v43.dwStyle = 0x4000000;
    SetMenuInfo(a2, &v43);
    UnDecorator::getTemplateArgumentList(v44, 0);
    v4 = 1;
  }
LABEL_44:
  std::stringbuf::~stringbuf(v44);
  return v4;
}
