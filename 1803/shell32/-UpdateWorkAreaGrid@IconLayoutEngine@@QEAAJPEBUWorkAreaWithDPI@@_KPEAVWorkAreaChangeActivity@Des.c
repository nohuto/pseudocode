/*
 * XREFs of ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1804DA5E0
 * Callers:
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800814E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 * Callees:
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180021EA4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?GetReasonForWorkAreaGridChange@@YA?AW4GridChangeReason@@PEBUWorkAreaWithDPI@@_K01@Z @ 0x1804D9004 (-GetReasonForWorkAreaGridChange@@YA-AW4GridChangeReason@@PEBUWorkAreaWithDPI@@_K01@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x1804D9F44 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1804D9F78 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateWorkAreaGrid(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *a4)
{
  int v7; // r15d
  size_t v8; // rbx
  void *v9; // rax
  void *v10; // rsi
  void *v11; // rbx
  void *v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // rax
  int updated; // eax
  char v21; // [rsp+30h] [rbp-198h] BYREF
  _BYTE v22[320]; // [rsp+40h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
    (__int64)a4,
    (struct wil::details::IFailureCallback *)v22);
  v7 = GetReasonForWorkAreaGridChange(*(_QWORD *)this, *((_QWORD *)this + 1), (__int64)a2, a3);
  v8 = 24 * a3;
  if ( !is_mul_ok(a3, 0x18uLL) )
    v8 = -1LL;
  v9 = operator new((DirectUI *)v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
    memset_0(v9, 0, v8);
  else
    v10 = 0LL;
  v11 = v10;
  if ( this != (IconLayoutEngine *)&v21 )
  {
    v11 = 0LL;
    if ( v10 != *(void **)this )
    {
      CZeroInitNew::operator delete(*(void **)this);
      *(_QWORD *)this = v10;
    }
  }
  CZeroInitNew::operator delete(v11);
  v12 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    v16 = 0;
    *((_QWORD *)this + 1) = a3;
    if ( a3 )
    {
      v17 = 0LL;
      do
      {
        v18 = *(_QWORD *)this;
        ++v16;
        *(_OWORD *)(v17 + v18) = *(_OWORD *)((char *)a2 + v17);
        *(_QWORD *)(v17 + v18 + 16) = *(_QWORD *)((char *)a2 + v17 + 16);
        v17 += 24LL;
      }
      while ( v16 < a3 );
      a3 = *((_QWORD *)this + 1);
      v12 = *(void **)this;
    }
    qsort(
      v12,
      a3,
      0x18uLL,
      (_CoreCrtNonSecureSearchSortCompareFunction)lambda_6e717882214a51327af6a74a5b98a7f0_::_lambda_invoker_cdecl_);
    updated = IconLayoutEngine::UpdateIconGridSize((__int64)this, (__int64)v22, 1, v7);
    v13 = updated;
    if ( updated >= 0 )
    {
      v13 = 0;
      goto LABEL_19;
    }
    v15 = (unsigned int)updated;
    v14 = 170LL;
  }
  else
  {
    v13 = -2147024882;
    v14 = 146LL;
    v15 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)v15);
LABEL_19:
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v22);
  return v13;
}
