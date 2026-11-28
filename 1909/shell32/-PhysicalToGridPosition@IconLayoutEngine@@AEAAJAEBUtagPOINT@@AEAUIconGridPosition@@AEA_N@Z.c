/*
 * XREFs of ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x180065F14
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x180063B90 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x18055712C (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z @ 0x180066454 (-WorkAreasToLVWorkAreaWithDPI@@YAJPEBUWorkAreaWithDPI@@_KPEAPEAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ?PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA?AUIconGridPosition@@AEBUWorkAreaWithDPI@@_KAEBUtagPOINT@@@Z @ 0x1800666FC (-PhysicalToGridPositionOnWorkArea@IconLayoutEngine@@AEAA-AUIconGridPosition@@AEBUWorkAreaWithDPI.c)
 *     ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800668C4 (-MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPosition(
        IconLayoutEngine *this,
        const struct tagPOINT *a2,
        struct IconGridPosition *a3,
        bool *a4)
{
  unsigned __int64 v8; // rdx
  const struct WorkAreaWithDPI *v9; // rcx
  int v10; // ebx
  void *v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  void *v14; // rcx
  void **p_lpMem; // [rsp+30h] [rbp-38h] BYREF
  struct tagLVWORKAREAWITHDPI *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  void *lpMem; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  *a4 = 0;
  lpMem = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  if ( *((_DWORD *)this + 42) && *((_DWORD *)this + 43) )
  {
    lpMem = 0LL;
    v8 = *((_QWORD *)this + 1);
    v9 = *(const struct WorkAreaWithDPI **)this;
    v17 = 0LL;
    p_lpMem = &lpMem;
    v18 = 1;
    v10 = WorkAreasToLVWorkAreaWithDPI(v9, v8, &v17);
    if ( v18 )
    {
      v11 = *p_lpMem;
      *p_lpMem = v17;
      if ( v11 )
        CZeroInitNew::operator delete(v11);
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x233,
        (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v10);
    }
    else
    {
      v12 = MapPositionToNearestWorkArea((const struct tagLVWORKAREAWITHDPI *)lpMem, *((_QWORD *)this + 1), a2, a4);
      v13 = IconLayoutEngine::PhysicalToGridPositionOnWorkArea(this, &p_lpMem, *(_QWORD *)this + 24 * v12, v12, a2);
      v10 = 0;
      *(_QWORD *)a3 = *(_QWORD *)v13;
      *((_DWORD *)a3 + 2) = *(_DWORD *)(v13 + 8);
    }
    v14 = lpMem;
    lpMem = 0LL;
    if ( v14 )
      CZeroInitNew::operator delete(v14);
  }
  else
  {
    v10 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x230,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)0x8007139FLL);
  }
  return (unsigned int)v10;
}
