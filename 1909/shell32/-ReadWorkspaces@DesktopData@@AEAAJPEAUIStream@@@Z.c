/*
 * XREFs of ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x180042F78
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x180042C00 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x180043068 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800433C4 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x180043420 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18007AB34 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x18007C4B0 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::ReadWorkspaces(DesktopData *this, struct IStream *a2)
{
  int v4; // edi
  __int64 v5; // rdi
  int PtrAt; // esi
  void *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 *unique; // rax
  __int64 v12; // rdx
  void *v13; // rcx
  void *v14; // rcx
  unsigned __int64 v15; // rdi
  int v16; // eax
  void *v17; // rcx
  unsigned __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  void *lpMem; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = StreamHelper_Read<unsigned __int64>(&v18);
  if ( v4 < 0 )
  {
    v9 = 1000LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v18 > 0x10 )
    return 2147942487LL;
  v4 = SimpleList<WorkspaceData>::Alloc((char *)this + 40);
  if ( v4 < 0 )
  {
    v9 = 1002LL;
    goto LABEL_13;
  }
  v5 = 0LL;
  if ( v18 )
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
        goto LABEL_17;
      }
      if ( ++v5 >= v18 )
        goto LABEL_8;
    }
    v10 = 1006LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt);
    return (unsigned int)PtrAt;
  }
LABEL_8:
  if ( *((int *)this + 26) < 65538 || !*((_QWORD *)this + 3) )
    return 0LL;
  unique = (__int64 *)wil::make_unique_nothrow<int [0]>(&lpMem);
  v12 = *unique;
  *unique = 0LL;
  v13 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = v12;
  if ( v13 )
    CZeroInitNew::operator delete(v13);
  v14 = lpMem;
  lpMem = 0LL;
  if ( v14 )
    CZeroInitNew::operator delete(v14);
  if ( *((_QWORD *)this + 9) )
  {
    v15 = 0LL;
    if ( v18 )
    {
      while ( 1 )
      {
        v16 = StreamHelper_Read<int>(&lpMem);
        PtrAt = v16;
        if ( v16 < 0 )
          break;
        *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v15++) = (_DWORD)lpMem;
        if ( v15 >= v18 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x401,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v16);
      v17 = (void *)*((_QWORD *)this + 9);
      *((_QWORD *)this + 9) = 0LL;
      if ( v17 )
        CZeroInitNew::operator delete(v17);
      return (unsigned int)PtrAt;
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3F9,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
