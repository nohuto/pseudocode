/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803AFCB8
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1803AF9F0 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18001A8E8 (CreateBitmapFromIcon.c)
 *     DPA_InsertPtr @ 0x180090A30 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009B9E0 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A2A60 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x1803AF208 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x1803AF2D4 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1803AF6A0 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803AF704 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803AFA7C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x1803B070C (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     CreateStoreIcon @ 0x1803B1020 (CreateStoreIcon.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x180517704 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  unsigned int v4; // edi
  HDPA *v5; // r14
  HDPA v6; // rax
  HDPA v7; // rax
  HDPA v8; // rax
  int v9; // ecx
  int v10; // r13d
  int v11; // ebx
  char *v12; // r12
  char **Ptr; // r14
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
  struct tagSIZE v35; // [rsp+30h] [rbp-D0h] BYREF
  int v36; // [rsp+38h] [rbp-C8h]
  struct HBITMAP__ v37; // [rsp+3Ch] [rbp-C4h] BYREF
  struct tagSIZE v38; // [rsp+40h] [rbp-C0h]
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  MENUITEMINFOW v40; // [rsp+A0h] [rbp-60h] BYREF
  struct tagSIZE v41; // [rsp+F0h] [rbp-10h] BYREF
  HGDIOBJ ho; // [rsp+F8h] [rbp-8h] BYREF
  MENUINFO v43; // [rsp+100h] [rbp+0h] BYREF
  RTL_SRWLOCK v44[40]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR Buffer[80]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v44,
    (__int64)"OpenWithMenuInitMenuPopup");
  v44[0].Ptr = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v44);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = (HDPA *)((char *)this + 72), v6 = g_pfn_DPA_Create(4), (*((_QWORD *)this + 9) = v6) == 0LL)
    || (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0 )
  {
    v29 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_43:
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v44, v29);
    goto LABEL_44;
  }
  v7 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 13) = v7;
  if ( v7 )
  {
    DeleteMenu(a2, 0, 0x400u);
    v8 = *v5;
    if ( *v5 )
      v9 = *(_DWORD *)v8;
    else
      v9 = 0;
    if ( v9 >= 16 )
    {
      v10 = 16;
    }
    else if ( v8 )
    {
      v10 = *(_DWORD *)v8;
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
        Ptr = (char **)g_pfn_DPA_GetPtr(*v5, v11);
        EscapeAcceleratorsInName(v12 + 16, v14, Ptr[2]);
        *(_DWORD *)v12 = -1441927155;
        *((_QWORD *)v12 + 1) = v12 + 16;
        *((_DWORD *)v12 + 1) = lstrlenW((LPCWSTR)v12 + 8);
        *((_DWORD *)v12 + 134) = v11;
        *((_QWORD *)v12 + 68) = 0LL;
        v35.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16, v15) + 56);
        v35.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v35.cx, v17) + 60);
        ho = 0LL;
        v18 = CAppInfo::IconIndex((CAppInfo *)Ptr);
        if ( (int)CreateBitmapFromIcon(0LL, v18, v19, &v35, &ho) >= 0
          && *Ptr
          && GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)*Ptr, (unsigned int *)&v37) >= 0 )
        {
          v41 = 0LL;
          v20 = (HBITMAP)ho;
          if ( (int)GDIHelpers::AddBackgroundForIcon(ho, &v37, (LONG *)&v35, &v35, &v35, &v41) < 0 )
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
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        *(_QWORD *)&mi.fMask = 482LL;
        mi.wID = v11 + *((_DWORD *)this + 17) + 2;
        mi.dwItemData = (ULONG_PTR)v12;
        mi.dwTypeData = (LPWSTR)(v12 + 16);
        mi.hbmpItem = v20;
        if ( DPA_InsertPtr(*((HDPA *)this + 13), 0x7FFFFFFF, v12) == -1 )
        {
          LocalFree(v12);
          wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v44, -2147024882);
          goto LABEL_44;
        }
        MenuItemCount = GetMenuItemCount(a2);
        InsertMenuItemW(a2, MenuItemCount, 1, &mi);
        v36 = ++v11;
        v5 = (HDPA *)((char *)this + 72);
        if ( v11 >= v10 )
          goto LABEL_29;
      }
      v29 = -2147024882;
      goto LABEL_43;
    }
LABEL_29:
    AppendMenuW(a2, 0x800u, 0LL, 0LL);
    v24 = (_WORD *)*((_QWORD *)this + 12);
    if ( v24 && *v24 == 46 && v24[1] )
    {
      LoadStringW(g_hinst, 0x1506u, Buffer, 80);
      memset_0(&mi, 0, sizeof(mi));
      mi.cbSize = 80;
      mi.fMask = 66;
      mi.wID = *((_DWORD *)this + 17) + 1;
      mi.dwTypeData = Buffer;
      v41 = 0LL;
      v35.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v26, v25) + 56);
      v35.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v35.cx, v27) + 60);
      v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(v35, &v41);
      if ( v28 >= 0 )
      {
        mi.fMask |= 0x80u;
        mi.hbmpItem = (HBITMAP)v41;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          791LL,
          (__int64)"shell\\shell32\\openwithmenu.cpp",
          (const char *)(unsigned int)v28);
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
    LoadStringW(g_hinst, 0x1502u, Buffer, 80);
    memset_0(&v40, 0, sizeof(v40));
    v40.cbSize = 80;
    *(_QWORD *)&v40.fMask = 50LL;
    v40.wID = *((_DWORD *)this + 17);
    v40.dwTypeData = Buffer;
    v33 = GetMenuItemCount(a2);
    InsertMenuItemW(a2, v33, 1, &v40);
    *((_DWORD *)this + 16) = 0;
    v43.cbSize = 40;
    memset(&v43.cyMax, 0, 28);
    v43.fMask = 16;
    v43.dwStyle = 0x4000000;
    SetMenuInfo(a2, &v43);
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v44, 0);
    v4 = 1;
  }
LABEL_44:
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::~OpenWithMenuInitMenuPopup((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v44);
  return v4;
}
