/*
 * XREFs of ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800B0F18
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800784E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x18003ECEC (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18003ED28 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18003EED8 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112490 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::UpdateWorkAreaGrid(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a4)
{
  unsigned __int64 v7; // r15
  int v8; // ebx
  unsigned __int64 v9; // r14
  void *v10; // rax
  void *v11; // rbp
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // xmm0_8
  __int64 v15; // rax
  int updated; // eax
  unsigned int v17; // ebx
  unsigned __int64 v19; // r12
  _DWORD *v20; // r14
  __int64 v21; // rbp
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-1A8h]
  _BYTE v26[320]; // [rsp+30h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
    (__int64)a4,
    (struct wil::details::IFailureCallback *)v26);
  v7 = *((_QWORD *)this + 1);
  if ( v7 )
  {
    if ( a3 == v7 )
    {
      v8 = 1;
      v19 = 0LL;
      v20 = (_DWORD *)((char *)a2 + 4);
      v21 = *(_QWORD *)this - (_QWORD)a2;
      do
      {
        if ( (*(_DWORD *)((char *)v20 + v21 + 4) != v20[1])
           + (*(_DWORD *)((char *)v20 + v21) != *v20)
           + (*(_DWORD *)((char *)v20 + v21 + 8) != v20[2])
           + (unsigned int)(*(_DWORD *)((char *)v20 + v21 - 4) != *(v20 - 1))
           - 1 <= 1 )
          v8 = 9;
        if ( EqualRect((const RECT *)((char *)v20 + v21 - 4), (const RECT *)(v20 - 1))
          || (*(_DWORD *)((char *)v20 + v21) != *v20)
           + (*(_DWORD *)((char *)v20 + v21 + 4) != v20[1])
           + (*(_DWORD *)((char *)v20 + v21 + 8) != v20[2])
           + (unsigned int)(*(_DWORD *)((char *)v20 + v21 - 4) != *(v20 - 1))
           - 1 <= 1 )
        {
          v22 = *(_DWORD *)((char *)v20 + v21 + 12);
          if ( v20[3] <= v22 )
          {
            if ( v20[3] < v22 )
              v8 = 6;
          }
          else
          {
            v8 = 5;
          }
        }
        else
        {
          if ( *(_DWORD *)((char *)v20 + v21 + 12) != v20[3] )
            break;
          v8 = 2;
        }
        ++v19;
        v20 += 6;
      }
      while ( v19 < v7 );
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
  v10 = operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
    memset_0(v10, 0, v9);
  else
    v11 = 0LL;
  v12 = *(void **)this;
  *(_QWORD *)this = v11;
  if ( v12 )
  {
    CZeroInitNew::operator delete(v12);
    v11 = *(void **)this;
  }
  if ( !v11 )
  {
    v17 = -2147024882;
    v23 = 2147942414LL;
    v24 = 169LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v23,
      v25);
    goto LABEL_16;
  }
  *((_QWORD *)this + 1) = a3;
  if ( a3 )
  {
    v13 = 0LL;
    do
    {
      v14 = *(_QWORD *)((char *)a2 + v13 + 16);
      v15 = *(_QWORD *)this;
      *(_OWORD *)(v13 + v15) = *(_OWORD *)((char *)a2 + v13);
      *(_QWORD *)(v13 + v15 + 16) = v14;
      v13 += 24LL;
      --a3;
    }
    while ( a3 );
    a3 = *((_QWORD *)this + 1);
  }
  qsort(*(void **)this, a3, 0x18uLL, lambda_6e717882214a51327af6a74a5b98a7f0_::_lambda_invoker_cdecl_);
  updated = IconLayoutEngine::UpdateIconGridSize(this, (__int64)v26, 1, v8);
  v17 = updated;
  if ( updated < 0 )
  {
    v23 = (unsigned int)updated;
    v24 = 193LL;
    goto LABEL_35;
  }
  v17 = 0;
LABEL_16:
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v26);
  return v17;
}
