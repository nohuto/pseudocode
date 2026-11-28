/*
 * XREFs of ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180027C84
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x180027A50 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x180027B1C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x180027D74 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800280B0 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180028EC8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x18002E528 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002E6C0 (--4-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::ReadWorkspaces(DesktopData *this, struct IStream *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  int PtrAt; // esi
  void *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 unique; // rax
  unsigned __int64 v12; // rbx
  int v13; // eax
  void *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  void *lpMem; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = StreamHelper_Read<unsigned __int64>(&v15);
  if ( v4 < 0 )
  {
    v9 = 1000LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4,
      v15);
    return (unsigned int)v4;
  }
  if ( v15 > 0x10 )
    return 2147942487LL;
  v4 = SimpleList<WorkspaceData>::Alloc((char *)this + 40);
  if ( v4 < 0 )
  {
    v9 = 1002LL;
    goto LABEL_13;
  }
  v5 = 0LL;
  if ( v15 )
  {
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((char *)this + 40, v5, &lpMem);
      if ( PtrAt < 0 )
        break;
      v7 = lpMem;
      *((_QWORD *)lpMem + 2) = *((_QWORD *)this + 2);
      PtrAt = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)v7 + 8LL))(v7, a2);
      if ( PtrAt < 0 )
      {
        v10 = 1010LL;
        goto LABEL_18;
      }
      if ( ++v5 >= v15 )
        goto LABEL_8;
    }
    v10 = 1006LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt,
      v15);
    return (unsigned int)PtrAt;
  }
LABEL_8:
  if ( *((int *)this + 26) < 65538 || !*((_QWORD *)this + 3) )
    return 0LL;
  unique = wil::make_unique_nothrow<int [0]>(&lpMem);
  wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=((char *)this + 72, unique);
  CZeroInitNew::operator delete(lpMem);
  if ( !*((_QWORD *)this + 9) )
  {
    v4 = -2147024882;
    v9 = 1017LL;
    goto LABEL_13;
  }
  v12 = 0LL;
  if ( !v15 )
    return 0LL;
  while ( 1 )
  {
    v13 = StreamHelper_Read<int>((__int64)&lpMem, (__int64)a2);
    PtrAt = v13;
    if ( v13 < 0 )
      break;
    *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v12++) = (_DWORD)lpMem;
    if ( v12 >= v15 )
      return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x401,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)v13,
    v15);
  v14 = (void *)*((_QWORD *)this + 9);
  if ( v14 )
  {
    CZeroInitNew::operator delete(v14);
    *((_QWORD *)this + 9) = 0LL;
  }
  return (unsigned int)PtrAt;
}
