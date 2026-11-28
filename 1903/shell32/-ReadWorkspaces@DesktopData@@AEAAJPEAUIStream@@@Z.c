/*
 * XREFs of ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x1800C6A04
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x1800C60A0 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x180043670 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x1800AB88C (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x1800C907C (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800C93D8 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x1800C9434 (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopData::ReadWorkspaces(DesktopData *this, struct IStream *a2)
{
  int v4; // edi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  int PtrAt; // esi
  void *v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 *unique; // rax
  __int64 v13; // rdx
  void *v14; // rcx
  void *v15; // rcx
  unsigned __int64 v16; // rdi
  int v17; // eax
  void *v18; // rcx
  unsigned __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  void *lpMem; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v4 = StreamHelper_Read<unsigned __int64>(&v19);
  if ( v4 < 0 )
  {
    v10 = 1000LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v19 > 0x10 )
    return 2147942487LL;
  v4 = SimpleList<WorkspaceData>::Alloc((char *)this + 40);
  if ( v4 < 0 )
  {
    v10 = 1002LL;
    goto LABEL_13;
  }
  v5 = v19;
  v6 = 0LL;
  if ( v19 )
  {
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 5, v6, &lpMem);
      if ( PtrAt < 0 )
        break;
      v8 = lpMem;
      *((_QWORD *)lpMem + 2) = *((_QWORD *)this + 2);
      PtrAt = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)v8 + 8LL))(v8, a2);
      if ( PtrAt < 0 )
      {
        v11 = 1010LL;
        goto LABEL_17;
      }
      v5 = v19;
      if ( ++v6 >= v19 )
        goto LABEL_8;
    }
    v11 = 1006LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt);
    return (unsigned int)PtrAt;
  }
LABEL_8:
  if ( *((int *)this + 26) < 65538 || !*((_QWORD *)this + 3) )
    return 0LL;
  unique = wil::make_unique_nothrow<int [0]>(&lpMem, v5);
  v13 = *unique;
  *unique = 0LL;
  v14 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = v13;
  if ( v14 )
    CZeroInitNew::operator delete(v14);
  v15 = lpMem;
  lpMem = 0LL;
  if ( v15 )
    CZeroInitNew::operator delete(v15);
  if ( *((_QWORD *)this + 9) )
  {
    v16 = 0LL;
    if ( v19 )
    {
      while ( 1 )
      {
        v17 = StreamHelper_Read<int>(&lpMem);
        PtrAt = v17;
        if ( v17 < 0 )
          break;
        *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v16++) = (_DWORD)lpMem;
        if ( v16 >= v19 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x401,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v17);
      v18 = (void *)*((_QWORD *)this + 9);
      *((_QWORD *)this + 9) = 0LL;
      if ( v18 )
        CZeroInitNew::operator delete(v18);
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
