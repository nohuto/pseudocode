/*
 * XREFs of ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1804DDBC0
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x1804DCF60 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x180001A38 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180001E18 (--4-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180002774 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1804DA94C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1804DA9BC (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x1804DCB2C (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 */

__int64 __fastcall DesktopData::ReadWorkspaces(DesktopData *this, struct IStream *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  int PtrAt; // esi
  void *v10; // rcx
  void **unique; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  int v14; // eax
  void *v15; // rcx
  unsigned __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  void *lpMem; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = StreamHelper_Read<unsigned __int64>((__int64)&v16, (__int64)a2);
  if ( v4 < 0 )
  {
    v5 = 1000LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v16 > 0x10 )
    return 2147942487LL;
  v4 = SimpleList<WorkspaceData>::Alloc((_QWORD *)this + 5, v16);
  if ( v4 < 0 )
  {
    v5 = 1002LL;
    goto LABEL_3;
  }
  v7 = v16;
  v8 = 0LL;
  if ( v16 )
  {
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v8, &lpMem);
      if ( PtrAt < 0 )
        break;
      v10 = lpMem;
      *((_QWORD *)lpMem + 2) = *((_QWORD *)this + 2);
      PtrAt = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)v10 + 8LL))(v10, a2);
      if ( PtrAt < 0 )
      {
        v12 = 1010LL;
        goto LABEL_18;
      }
      v7 = v16;
      if ( ++v8 >= v16 )
        goto LABEL_12;
    }
    v12 = 1006LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt);
    return (unsigned int)PtrAt;
  }
LABEL_12:
  if ( *((int *)this + 26) >= 65538 && *((_QWORD *)this + 3) )
  {
    unique = (void **)wil::make_unique_nothrow<int [0]>(&lpMem, v7);
    wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=((void **)this + 9, unique);
    CZeroInitNew::operator delete(lpMem);
    if ( !*((_QWORD *)this + 9) )
    {
      v4 = -2147024882;
      v5 = 1017LL;
      goto LABEL_3;
    }
    v13 = 0LL;
    if ( v16 )
    {
      while ( 1 )
      {
        v14 = StreamHelper_Read<int>((__int64)&lpMem, (__int64)a2);
        PtrAt = v14;
        if ( v14 < 0 )
          break;
        *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v13++) = (_DWORD)lpMem;
        if ( v13 >= v16 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x401,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v14);
      v15 = (void *)*((_QWORD *)this + 9);
      if ( v15 )
      {
        CZeroInitNew::operator delete(v15);
        *((_QWORD *)this + 9) = 0LL;
      }
      return (unsigned int)PtrAt;
    }
  }
  return 0LL;
}
