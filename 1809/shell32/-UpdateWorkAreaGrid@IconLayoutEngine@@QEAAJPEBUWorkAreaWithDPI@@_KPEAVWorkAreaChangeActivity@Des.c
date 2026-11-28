/*
 * XREFs of ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800C7114
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x18002C440 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x18002A078 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18002AD70 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18002C0B4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateWorkAreaGrid(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a4)
{
  unsigned __int64 v7; // r15
  int v8; // edi
  unsigned __int64 v9; // rbx
  void *v10; // rax
  void *v11; // r14
  void *v12; // rbx
  void *v13; // rcx
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // rax
  int updated; // eax
  unsigned int v18; // ebx
  unsigned __int64 v20; // r12
  _DWORD *v21; // rbx
  __int64 v22; // r14
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r9
  char v26; // [rsp+30h] [rbp-1A8h] BYREF
  _BYTE v27[320]; // [rsp+40h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
    (__int64)a4,
    (struct wil::details::IFailureCallback *)v27);
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
  {
    if ( a3 == v7 )
    {
      v20 = 0LL;
      v8 = 1;
      v21 = (_DWORD *)((char *)a2 + 4);
      v22 = *(_QWORD *)this - (_QWORD)a2;
      do
      {
        if ( (*(_DWORD *)((char *)v21 + v22 + 8) != v21[2])
           + (*(_DWORD *)((char *)v21 + v22 - 4) != *(v21 - 1))
           + (*(_DWORD *)((char *)v21 + v22 + 4) != v21[1])
           + (unsigned int)(*(_DWORD *)((char *)v21 + v22) != *v21)
           - 1 <= 1 )
          v8 = 9;
        if ( EqualRect((const RECT *)((char *)v21 + v22 - 4), (const RECT *)(v21 - 1))
          || (*(_DWORD *)((char *)v21 + v22 + 8) != v21[2])
           + (*(_DWORD *)((char *)v21 + v22 - 4) != *(v21 - 1))
           + (*(_DWORD *)((char *)v21 + v22) != *v21)
           + (unsigned int)(*(_DWORD *)((char *)v21 + v22 + 4) != v21[1])
           - 1 <= 1 )
        {
          v23 = *(_DWORD *)((char *)v21 + v22 + 12);
          if ( v21[3] <= v23 )
          {
            if ( v21[3] < v23 )
              v8 = 6;
          }
          else
          {
            v8 = 5;
          }
        }
        else
        {
          if ( *(_DWORD *)((char *)v21 + v22 + 12) != v21[3] )
            break;
          v8 = 2;
        }
        ++v20;
        v21 += 6;
      }
      while ( v20 < v7 );
    }
    else
    {
      v8 = 4 - (v7 < a3);
    }
  }
  else
  {
    v8 = 10;
  }
  v9 = 24 * a3;
  if ( !is_mul_ok(a3, 0x18uLL) )
    v9 = -1LL;
  v10 = operator new(v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
    memset_0(v10, 0, v9);
  else
    v11 = 0LL;
  v12 = v11;
  if ( this != (IconLayoutEngine *)&v26 )
  {
    v12 = 0LL;
    if ( v11 != *(void **)this )
    {
      CZeroInitNew::operator delete(*(void **)this);
      *(_QWORD *)this = v11;
    }
  }
  CZeroInitNew::operator delete(v12);
  v13 = *(void **)this;
  if ( !*(_QWORD *)this )
  {
    v18 = -2147024882;
    v24 = 146LL;
    v25 = 2147942414LL;
LABEL_37:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v25);
    goto LABEL_17;
  }
  v14 = 0;
  *((_QWORD *)this + 1) = a3;
  if ( a3 )
  {
    v15 = 0LL;
    do
    {
      v16 = *(_QWORD *)this;
      ++v14;
      *(_OWORD *)(v16 + v15) = *(_OWORD *)((char *)a2 + v15);
      *(_QWORD *)(v16 + v15 + 16) = *(_QWORD *)((char *)a2 + v15 + 16);
      v15 += 24LL;
    }
    while ( v14 < a3 );
    a3 = *((_QWORD *)this + 1);
    v13 = *(void **)this;
  }
  qsort(v13, a3, 0x18uLL, lambda_6e717882214a51327af6a74a5b98a7f0_::_lambda_invoker_cdecl_);
  updated = IconLayoutEngine::UpdateIconGridSize((const struct WorkAreaWithDPI **)this, (__int64)v27, 1, v8);
  v18 = updated;
  if ( updated < 0 )
  {
    v25 = (unsigned int)updated;
    v24 = 170LL;
    goto LABEL_37;
  }
  v18 = 0;
LABEL_17:
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v27);
  return v18;
}
