/*
 * XREFs of ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x18003D778
 * Callers:
 *     ?Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z @ 0x18003BA80 (-Deserialize@DesktopData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x18003BA0C (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z @ 0x18003D60C (--$StreamHelper_Read@H@@YAJPEAHPEAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x18003D868 (-Alloc@-$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x18003DC8C (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x18003F7D8 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::ReadWorkspaces(DesktopData *this, struct IStream *a2)
{
  int v4; // edi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rdx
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
  int v19; // [rsp+20h] [rbp-30h]
  unsigned __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  void *lpMem; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v4 = StreamHelper_Read<unsigned __int64>(&v20);
  if ( v4 < 0 )
  {
    v10 = 1052LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v4,
      v19);
    return (unsigned int)v4;
  }
  if ( v20 > 0x10 )
    return 2147942487LL;
  v4 = SimpleList<WorkspaceData>::Alloc((char *)this + 40);
  if ( v4 < 0 )
  {
    v10 = 1054LL;
    goto LABEL_13;
  }
  v5 = 0LL;
  v6 = v20;
  if ( v20 )
  {
    while ( 1 )
    {
      PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((char *)this + 40, v5, &lpMem);
      if ( PtrAt < 0 )
        break;
      v8 = lpMem;
      *((_QWORD *)lpMem + 2) = *((_QWORD *)this + 2);
      PtrAt = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)v8 + 8LL))(v8, a2);
      if ( PtrAt < 0 )
      {
        v11 = 1062LL;
        goto LABEL_17;
      }
      ++v5;
      v6 = v20;
      if ( v5 >= v20 )
        goto LABEL_8;
    }
    v11 = 1058LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)PtrAt,
      v19);
    return (unsigned int)PtrAt;
  }
LABEL_8:
  if ( *((int *)this + 26) < 65538 || !*((_QWORD *)this + 3) )
    return 0LL;
  unique = wil::make_unique_nothrow<int [0]>(&lpMem, v6);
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
    if ( v20 )
    {
      while ( 1 )
      {
        v17 = StreamHelper_Read<int>((__int64)&lpMem, (__int64)a2);
        PtrAt = v17;
        if ( v17 < 0 )
          break;
        *(_DWORD *)(*((_QWORD *)this + 9) + 4 * v16++) = (_DWORD)lpMem;
        if ( v16 >= v20 )
          return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x435,
        (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v17,
        (int)this);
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
    (void *)0x42D,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL,
    v19);
  return 2147942414LL;
}
