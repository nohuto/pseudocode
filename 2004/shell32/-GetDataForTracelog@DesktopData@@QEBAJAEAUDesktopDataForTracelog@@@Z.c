/*
 * XREFs of ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x1800440C8
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x180040AD0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x1800419F8 (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x180585658 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x18003BA0C (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18003F7D8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z @ 0x180041B94 (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YA?AV?$unique_ptr@$$BY0A@URECTF@@U?$default_delete@$$BY0A@URECTF@@@wistd@@@wistd@@_K@Z @ 0x180041C40 (--$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YA-AV-$unique_ptr@$$BY0A@URECTF@@U-$default_delete@$.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800431E4 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180043A60 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z @ 0x180043EE0 (--4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x180043F9C (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180044050 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x180058BFC (-GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180064BB0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall DesktopData::GetDataForTracelog(DesktopData *this, struct DesktopDataForTracelog *a2)
{
  struct DesktopDataForTracelog *v2; // r13
  unsigned __int64 v4; // r12
  char *v5; // rdi
  struct RECTF *v6; // rbx
  void *v7; // rsi
  unsigned __int16 **v8; // r13
  struct RECTF *v9; // r14
  int UtilizedRect; // eax
  unsigned int v11; // r14d
  unsigned __int16 **v12; // rax
  unsigned __int16 **v13; // r14
  void **DesktopKey; // rax
  void *v15; // rdx
  const WCHAR *v16; // rdx
  void *v17; // rax
  char *v18; // rcx
  struct RECTF *v19; // rax
  void *v20; // rcx
  void *v21; // rax
  void *v22; // rcx
  __int64 v24; // rdx
  __int64 v25; // r9
  char *v26; // r14
  LPVOID v27; // [rsp+20h] [rbp-49h] BYREF
  struct RECTF *v28; // [rsp+28h] [rbp-41h]
  WorkspaceData *v29; // [rsp+30h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-31h] BYREF
  char *v31; // [rsp+40h] [rbp-29h] BYREF
  __int64 v32; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v33[2]; // [rsp+50h] [rbp-19h] BYREF
  void *lpMem[2]; // [rsp+60h] [rbp-9h]
  void *v35; // [rsp+70h] [rbp+7h]
  struct RECTF *v36; // [rsp+78h] [rbp+Fh] BYREF
  void *v37; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = a2;
  v27 = a2;
  v4 = 0LL;
  v32 = 0LL;
  v33[0] = 0LL;
  *(_OWORD *)lpMem = 0LL;
  v35 = 0LL;
  wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>(
    &v31,
    *((_QWORD *)this + 6));
  v5 = v31;
  if ( !v31 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      (int)v27);
    goto LABEL_33;
  }
  wil::make_unique_nothrow<RECTF [0]>(&v36, *((_QWORD *)this + 6));
  v6 = v36;
  if ( !v36 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL,
      (int)v27);
    goto LABEL_31;
  }
  wil::make_unique_nothrow<int [0]>(&v37, *((_QWORD *)this + 6));
  v7 = v37;
  if ( !v37 )
  {
    v24 = 76LL;
    goto LABEL_37;
  }
  if ( !*((_QWORD *)this + 6) )
  {
LABEL_16:
    DesktopKey = DesktopData::GetDesktopKey((__int64)this, &v27);
    v15 = *DesktopKey;
    *DesktopKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v32,
      v15);
    if ( v27 )
      CoTaskMemFree(v27);
    if ( v32 )
    {
      v16 = &pszStart;
      if ( *((_QWORD *)this + 3) )
        v16 = (const WCHAR *)*((_QWORD *)this + 3);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v27,
        v16,
        -1LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v33,
        v27);
      if ( v33[0] )
      {
        v33[1] = *((_QWORD *)this + 6);
        v17 = v5;
        v5 = 0LL;
        v31 = 0LL;
        v18 = (char *)lpMem[0];
        lpMem[0] = v17;
        if ( v18 )
        {
          v26 = v18 - 8;
          `eh vector destructor iterator'(
            v18,
            8uLL,
            *((_QWORD *)v18 - 1),
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
          operator delete[](v26, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v26 + 8));
        }
        v19 = v6;
        v6 = 0LL;
        v20 = lpMem[1];
        lpMem[1] = v19;
        if ( v20 )
          CZeroInitNew::operator delete(v20);
        v21 = v7;
        v7 = 0LL;
        v22 = v35;
        v35 = v21;
        if ( v22 )
          CZeroInitNew::operator delete(v22);
        DesktopDataForTracelog::operator=(v2, &v32);
        v11 = 0;
        goto LABEL_29;
      }
      v24 = 96LL;
    }
    else
    {
      v24 = 94LL;
    }
LABEL_37:
    v11 = -2147024882;
    v25 = 2147942414LL;
    goto LABEL_38;
  }
  v8 = (unsigned __int16 **)v5;
  v9 = v6;
  v28 = v6;
  while ( (int)SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v4, &v29) < 0 )
  {
LABEL_14:
    ++v4;
    v9 = (struct RECTF *)((char *)v9 + 16);
    v28 = v9;
    ++v8;
    if ( v4 >= *((_QWORD *)this + 6) )
    {
      v2 = (struct DesktopDataForTracelog *)v27;
      goto LABEL_16;
    }
  }
  UtilizedRect = WorkspaceData::GetUtilizedRect(v29, v9);
  v11 = UtilizedRect;
  if ( UtilizedRect >= 0 )
  {
    v12 = GridWorkspaceWorker::ToString((__int64)v29 + 24, (unsigned __int16 **)&pv);
    v13 = v12;
    if ( v8 != v12 )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        v8,
        *v12);
      *v13 = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    v9 = v28;
    if ( DesktopData::IsLinked((DesktopData **)this) )
      *((_DWORD *)v7 + v4) = *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v4);
    goto LABEL_14;
  }
  v25 = (unsigned int)UtilizedRect;
  v24 = 83LL;
LABEL_38:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)v25,
    (int)v27);
LABEL_29:
  if ( v7 )
    CZeroInitNew::operator delete(v7);
LABEL_31:
  if ( v6 )
    CZeroInitNew::operator delete(v6);
LABEL_33:
  if ( v5 )
  {
    `eh vector destructor iterator'(
      v5,
      8uLL,
      *((_QWORD *)v5 - 1),
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete[](v5 - 8, (const struct std::nothrow_t *)(8LL * *((_QWORD *)v5 - 1) + 8));
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v32);
  return v11;
}
