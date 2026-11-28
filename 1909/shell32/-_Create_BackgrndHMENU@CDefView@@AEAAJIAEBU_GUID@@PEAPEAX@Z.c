/*
 * XREFs of ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1804101B0
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801DA54C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040FFDC (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     Def_InitEditCommands @ 0x180003AE0 (Def_InitEditCommands.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18000A2AC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     Shell_MergeMenus @ 0x180087400 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18008773C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     SHGetSetSettings @ 0x1800B68E0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x1801D3674 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D8C50 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x18040FEF8 (-Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::_Create_BackgrndHMENU(CDefView *this, UINT uPosition, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // ebx
  HMENU v8; // rdi
  HMENU hSubMenu; // r14
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // r8
  WCHAR *v12; // rbx
  WCHAR *v13; // rbx
  HMENU v14; // rbx
  const struct _GUID *v15; // r9
  HMENU v16; // rbx
  WCHAR *lpNewItem; // [rsp+20h] [rbp-79h]
  WCHAR *lpNewItema; // [rsp+20h] [rbp-79h]
  LPCWSTR v20; // [rsp+30h] [rbp-69h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v21; // [rsp+38h] [rbp-61h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-39h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = SHLoadPopupMenu(g_hinst, 0xD7u);
  if ( v8 )
  {
    Def_InitEditCommands(0, v8, 28672, *((_QWORD *)this + 89), 1u, *((_QWORD *)this + 69));
    if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
    {
      DeleteMenu(v8, 0x7033u, 0);
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(v8, 0x7002u, 0, &mii);
      hSubMenu = mii.hSubMenu;
      if ( mii.hSubMenu )
      {
        DeleteMenu(mii.hSubMenu, 0x704Bu, 0);
        DeleteMenu(hSubMenu, 0x704Cu, 0);
        DeleteMenu(hSubMenu, 0x704Du, 0);
        DeleteMenu(hSubMenu, 0x7051u, 0);
        DeleteMenu(hSubMenu, 0x7052u, 0);
        CDefView::_CheckCurrentViewMenuItem((struct IViewSettings **)this, hSubMenu);
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    31157LL,
                    v10,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    lpNewItem,
                    (char *)&v20) >= 0 )
        {
          v12 = (WCHAR *)v20;
          ModifyMenuW(hSubMenu, 0x7071u, 0, 0x7071uLL, v20);
          LocalFree(v12);
        }
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    31158LL,
                    v11,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    lpNewItema,
                    (char *)&v20) >= 0 )
        {
          v13 = (WCHAR *)v20;
          ModifyMenuW(hSubMenu, 0x7074u, 0, 0x7074uLL, v20);
          LocalFree(v13);
        }
        if ( !SHRestricted(REST_CLASSICSHELL) )
        {
          v14 = (HMENU)SHLoadMenuPopup(g_hinst, 218LL);
          if ( v14 )
          {
            SHGetSetSettings(&v21, 0x4000u, 0);
            if ( (*(_WORD *)&v21 & 0x1000) == 0 )
              CheckMenuItem(v14, 0x7402u, 8u);
            Shell_MergeMenus(hSubMenu, v14, 0xFFFFFFFF, 0, 0xFFFFFFFF, 3u);
            DestroyMenu(v14);
          }
        }
      }
    }
    CDefView::_InitViewMenu((struct IViewSettings **)this, v8);
    if ( uPosition )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(v8, uPosition, 0, &mii);
      v16 = mii.hSubMenu;
      RemoveMenu(v8, uPosition, 0);
      DestroyMenu(v8);
      v8 = v16;
    }
    return (unsigned int)Create_CDVBackgroundHMENU(v8, *((HWND *)this + 79), this, v15, a4);
  }
  return v7;
}
