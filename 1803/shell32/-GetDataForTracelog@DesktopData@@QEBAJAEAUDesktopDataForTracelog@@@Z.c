/*
 * XREFs of ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180004738
 * Callers:
 *     ?WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ @ 0x18000449C (-WriteSerializedDataToTracelog@DesktopData@@AEBAJXZ.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1804DF408 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1804E0224 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z @ 0x18000192C (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YA?AV?$unique_ptr@$$BY0A@URECTF@@U?$default_delete@$$BY0A@URECTF@@@wistd@@@wistd@@_K@Z @ 0x1800019D0 (--$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YA-AV-$unique_ptr@$$BY0A@URECTF@@U-$default_delete@$.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x180001A38 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x180001CA0 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z @ 0x180001D10 (--4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180003818 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180003DF4 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180004C34 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ?GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z @ 0x1800052D8 (-GetUtilizedRect@WorkspaceData@@QEBAJPEAURECTF@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18002AF5C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopData::GetDataForTracelog(DesktopData *this, struct DesktopDataForTracelog *a2)
{
  struct DesktopDataForTracelog *v2; // r13
  unsigned __int64 v4; // rdx
  struct RECTF *v5; // rbx
  struct RECTF *v6; // rdi
  struct RECTF *v7; // rsi
  unsigned __int64 v8; // r12
  unsigned __int16 **v9; // r13
  struct RECTF *v10; // r14
  int UtilizedRect; // eax
  unsigned int v12; // r14d
  unsigned __int16 **v13; // rax
  unsigned __int16 **v14; // r14
  __int64 *DesktopKey; // rax
  __int64 v16; // rdx
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  struct RECTF *v19; // r15
  struct RECTF *v20; // r14
  struct RECTF *v21; // r14
  __int64 v23; // rdx
  __int64 v24; // r9
  char *v25; // r14
  struct RECTF *v26; // [rsp+20h] [rbp-60h]
  LPVOID v27; // [rsp+28h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-48h] BYREF
  struct RECTF *v30; // [rsp+40h] [rbp-40h] BYREF
  __int128 v31; // [rsp+48h] [rbp-38h] BYREF
  __int64 v32; // [rsp+58h] [rbp-28h]
  void *lpMem[2]; // [rsp+60h] [rbp-20h]
  void *v34; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v34 = 0LL;
  v2 = a2;
  v27 = a2;
  v4 = *((_QWORD *)this + 6);
  v31 = 0LL;
  *(_OWORD *)lpMem = 0LL;
  wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>> [0]>(
    &v30,
    v4);
  v5 = v30;
  if ( v30 )
  {
    wil::make_unique_nothrow<RECTF [0]>(&v30, *((_QWORD *)this + 6));
    v6 = v30;
    if ( !v30 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x8007000ELL,
        (int)v26);
      goto LABEL_32;
    }
    wil::make_unique_nothrow<int [0]>(&v30, *((_QWORD *)this + 6));
    v7 = v30;
    if ( v30 )
    {
      v8 = 0LL;
      if ( *((_QWORD *)this + 6) )
      {
        v9 = (unsigned __int16 **)v5;
        v26 = v6;
        v10 = v6;
        while ( 1 )
        {
          if ( (int)SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v8, &v30) >= 0 )
          {
            UtilizedRect = WorkspaceData::GetUtilizedRect(v30, v10);
            v12 = UtilizedRect;
            if ( UtilizedRect < 0 )
            {
              v24 = (unsigned int)UtilizedRect;
              v23 = 83LL;
              goto LABEL_43;
            }
            v13 = GridWorkspaceWorker::ToString((__int64)v30 + 24, (unsigned __int16 **)&pv);
            v14 = v13;
            if ( v9 != v13 )
            {
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                v9,
                *v13);
              *v14 = 0LL;
            }
            if ( pv )
              CoTaskMemFree(pv);
            v10 = v26;
            if ( DesktopData::IsLinked((DesktopData **)this) )
              *((_DWORD *)v7 + v8) = *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v8);
          }
          v10 = (struct RECTF *)((char *)v10 + 16);
          ++v8;
          ++v9;
          v26 = v10;
          if ( v8 >= *((_QWORD *)this + 6) )
          {
            v2 = (struct DesktopDataForTracelog *)v27;
            break;
          }
        }
      }
      DesktopKey = (__int64 *)DesktopData::GetDesktopKey(this, &v27);
      v16 = *DesktopKey;
      *DesktopKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &v31,
        v16);
      if ( v27 )
        CoTaskMemFree(v27);
      if ( (_QWORD)v31 )
      {
        v17 = &pszStart;
        if ( *((_QWORD *)this + 3) )
          v17 = (const WCHAR *)*((_QWORD *)this + 3);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
          &v29,
          v17,
          -1LL);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
          (char *)&v31 + 8,
          v29);
        if ( *((_QWORD *)&v31 + 1) )
        {
          v18 = *((_QWORD *)this + 6);
          v19 = v5;
          v5 = 0LL;
          v32 = v18;
          if ( v19 != lpMem[0] )
          {
            if ( lpMem[0] )
            {
              v25 = (char *)lpMem[0] - 8;
              `vector destructor iterator'(
                lpMem[0],
                8uLL,
                *((_QWORD *)lpMem[0] - 1),
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>);
              CZeroInitNew::operator delete(v25);
            }
            lpMem[0] = v19;
          }
          v20 = v6;
          v6 = 0LL;
          if ( v20 != lpMem[1] )
          {
            CZeroInitNew::operator delete(lpMem[1]);
            lpMem[1] = v20;
          }
          v21 = v7;
          v7 = 0LL;
          if ( v21 != v34 )
          {
            CZeroInitNew::operator delete(v34);
            v34 = v21;
          }
          DesktopDataForTracelog::operator=((__int64)v2, &v31);
          v12 = 0;
LABEL_31:
          CZeroInitNew::operator delete(v7);
LABEL_32:
          CZeroInitNew::operator delete(v6);
          goto LABEL_33;
        }
        v23 = 96LL;
      }
      else
      {
        v23 = 94LL;
      }
    }
    else
    {
      v23 = 76LL;
    }
    v12 = -2147024882;
    v24 = 2147942414LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v24,
      (int)v26);
    goto LABEL_31;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x48,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL,
    (int)v26);
LABEL_33:
  if ( v5 )
  {
    `vector destructor iterator'(
      v5,
      8uLL,
      *((_QWORD *)v5 - 1),
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>);
    CZeroInitNew::operator delete((char *)v5 - 8);
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((void **)&v31);
  return v12;
}
