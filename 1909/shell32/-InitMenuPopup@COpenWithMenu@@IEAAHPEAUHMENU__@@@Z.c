/*
 * XREFs of ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x18037C46C
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x18037C1D0 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18002224C (CreateBitmapFromIcon.c)
 *     DPA_InsertPtr @ 0x18002EC90 (DPA_InsertPtr.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180033FB8 (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     DPA_Create @ 0x1800369E0 (DPA_Create.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ??0?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800673D4 (--0-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ @ 0x18037BA68 (--1OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAA@XZ.c)
 *     ?AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z @ 0x18037BB04 (-AddBackgroundForIcon@GDIHelpers@@YAJPEAUHBITMAP__@@AEBKAEBUtagSIZE@@22PEAPEAU2@@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x18037BEB0 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x18037BF14 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x18037C25C (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ @ 0x18037CE4C (-StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ.c)
 *     CreateStoreIcon @ 0x18037D930 (CreateStoreIcon.c)
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z @ 0x1804EF3D0 (-GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z.c)
 */

__int64 __fastcall COpenWithMenu::InitMenuPopup(COpenWithMenu *this, HMENU a2)
{
  unsigned int v4; // esi
  HDPA v5; // rax
  HDPA *v6; // rdi
  HDPA v7; // rax
  HDPA v8; // rax
  int v9; // ecx
  int v10; // r13d
  int v11; // ebx
  char *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  struct IAssocHandler **v18; // rbx
  unsigned int v19; // eax
  __int64 v20; // r8
  HBITMAP v21; // rbx
  void *v22; // rdi
  struct _DPA *v23; // rcx
  UINT MenuItemCount; // eax
  _WORD *v25; // rax
  UINT v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  int v30; // eax
  int v31; // edx
  UINT v32; // eax
  BOOL inserted; // eax
  void *v34; // rcx
  UINT v35; // eax
  struct HBITMAP__ v37[2]; // [rsp+30h] [rbp-D0h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  MENUITEMINFOW v39; // [rsp+90h] [rbp-70h] BYREF
  struct tagSIZE v40; // [rsp+E0h] [rbp-20h] BYREF
  HGDIOBJ ho; // [rsp+E8h] [rbp-18h] BYREF
  struct tagSIZE Ptr; // [rsp+F0h] [rbp-10h] BYREF
  MENUINFO v43; // [rsp+F8h] [rbp-8h] BYREF
  RTL_SRWLOCK v44[40]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR Buffer[80]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v44,
    (__int64)"OpenWithMenuInitMenuPopup");
  v44[0].Ptr = &OpenWithTelemetry::OpenWithMenuInitMenuPopup::`vftable';
  OpenWithTelemetry::OpenWithMenuInitMenuPopup::StartActivity((OpenWithTelemetry::OpenWithMenuInitMenuPopup *)v44);
  v4 = 0;
  if ( !*((_DWORD *)this + 16)
    || (v5 = g_pfn_DPA_Create(4), v6 = (HDPA *)((char *)this + 72), (*((_QWORD *)this + 9) = v5) == 0LL)
    || (int)COpenWithArray::FillArray((HDPA *)this + 9, *((const unsigned __int16 **)this + 12)) < 0 )
  {
    v31 = *((_DWORD *)this + 16) != 0 ? 0x80004005 : 0;
LABEL_43:
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v44, v31);
    goto LABEL_44;
  }
  v7 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 13) = v7;
  if ( v7 )
  {
    DeleteMenu(a2, 0, 0x400u);
    v8 = *v6;
    if ( *v6 )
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
    v37[0].unused = 0;
    if ( v10 > 0 )
    {
      while ( 1 )
      {
        v12 = (char *)LocalAlloc(0x40u, 0x228uLL);
        if ( !v12 )
          break;
        Ptr = (struct tagSIZE)g_pfn_DPA_GetPtr(*v6, v11);
        EscapeAcceleratorsInName(v12 + 16, v13, *(char **)(*(_QWORD *)&Ptr + 16LL));
        *(_DWORD *)v12 = -1441927155;
        *((_QWORD *)v12 + 1) = v12 + 16;
        *((_DWORD *)v12 + 1) = lstrlenW((LPCWSTR)v12 + 8);
        *((_DWORD *)v12 + 134) = v11;
        *((_QWORD *)v12 + 68) = 0LL;
        v40.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v15, v14) + 56);
        v17 = Global_WindowsStorage_Untyped_rgshil((unsigned int)v40.cx, v16);
        v18 = (struct IAssocHandler **)Ptr;
        ho = 0LL;
        v40.cy = *(_DWORD *)(v17 + 60);
        v19 = CAppInfo::IconIndex(*(CAppInfo **)&Ptr);
        if ( (int)CreateBitmapFromIcon(0LL, v19, v20, &v40, &ho) >= 0
          && *v18
          && GetModernAppBackgroundColorFromHandler(*v18, (unsigned int *)&v37[1]) >= 0 )
        {
          v21 = (HBITMAP)ho;
          Ptr = 0LL;
          if ( (int)GDIHelpers::AddBackgroundForIcon(ho, &v37[1].unused, (LONG *)&v40, &v40, &v40, &Ptr) < 0 )
          {
            v22 = (void *)Ptr;
          }
          else
          {
            v22 = 0LL;
            if ( v21 )
              DeleteObject(v21);
            v21 = (HBITMAP)Ptr;
          }
          if ( v22 )
            DeleteObject(v22);
          v6 = (HDPA *)((char *)this + 72);
        }
        else
        {
          v21 = (HBITMAP)ho;
        }
        *((_QWORD *)v12 + 68) = v21;
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.wID = *((_DWORD *)this + 17) + v37[0].unused + 2;
        v23 = (struct _DPA *)*((_QWORD *)this + 13);
        *(_QWORD *)&mi.fMask = 482LL;
        mi.dwItemData = (ULONG_PTR)v12;
        mi.dwTypeData = (LPWSTR)(v12 + 16);
        mi.hbmpItem = v21;
        if ( DPA_InsertPtr(v23, 0x7FFFFFFF, v12) == -1 )
        {
          LocalFree(v12);
          break;
        }
        MenuItemCount = GetMenuItemCount(a2);
        InsertMenuItemW(a2, MenuItemCount, 1, &mi);
        v11 = v37[0].unused + 1;
        v37[0].unused = v11;
        if ( v11 >= v10 )
          goto LABEL_28;
      }
      v31 = -2147024882;
      goto LABEL_43;
    }
LABEL_28:
    AppendMenuW(a2, 0x800u, 0LL, 0LL);
    v25 = (_WORD *)*((_QWORD *)this + 12);
    if ( v25 && *v25 == 46 && v25[1] )
    {
      LoadStringW(g_hinst, 0x1506u, Buffer, 80);
      memset_0(&mi, 0, sizeof(mi));
      v26 = *((_DWORD *)this + 17) + 1;
      mi.cbSize = 80;
      mi.wID = v26;
      mi.dwTypeData = Buffer;
      mi.fMask = 66;
      v40 = 0LL;
      LODWORD(ho) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v28, v27) + 56);
      HIDWORD(ho) = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)ho, v29) + 60);
      v30 = CreateStoreIcon(ho, &v40);
      if ( v30 >= 0 )
      {
        mi.fMask |= 0x80u;
        mi.hbmpItem = (HBITMAP)v40;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          795LL,
          (__int64)"shell\\shell32\\openwithmenu.cpp",
          (const char *)(unsigned int)v30);
      }
      v32 = GetMenuItemCount(a2);
      inserted = InsertMenuItemW(a2, v32, 1, &mi);
      v34 = (void *)v40;
      v40 = 0LL;
      if ( inserted )
        v34 = 0LL;
      if ( v34 )
        DeleteObject(v34);
    }
    LoadStringW(g_hinst, 0x1502u, Buffer, 80);
    memset_0(&v39, 0, sizeof(v39));
    v39.wID = *((_DWORD *)this + 17);
    v39.dwTypeData = Buffer;
    v39.cbSize = 80;
    *(_QWORD *)&v39.fMask = 50LL;
    v35 = GetMenuItemCount(a2);
    InsertMenuItemW(a2, v35, 1, &v39);
    *((_DWORD *)this + 16) = 0;
    v43.cbSize = 40;
    memset_0(&v43.fMask, 0, 0x24uLL);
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
