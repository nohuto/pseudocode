/*
 * XREFs of ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x18004A160
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x18004B830 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x18004A3E0 (-GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompThumbnailBase::RemoveVisual(CDCompThumbnailBase *this, struct IDCompThumbnailChild *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v4)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **); // rax
  int ClippingVisual; // eax
  unsigned int v6; // ebx
  int v7; // eax
  struct IDCompositionVisual *v8; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IDCompositionVisual *v13; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v13 = 0LL;
  v4 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **))(v2 + 24);
  if ( v4 == CDCompAbstractThumbnail::GetClippingVisual )
    ClippingVisual = CDCompAbstractThumbnail::GetClippingVisual(a2, &v13);
  else
    ClippingVisual = v4(a2, &v13);
  v6 = ClippingVisual;
  if ( ClippingVisual < 0 )
  {
    v10 = (unsigned int)ClippingVisual;
    v11 = 53LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual *))(**((_QWORD **)this + 2) + 136LL))(
           *((_QWORD *)this + 2),
           v13);
    v6 = v7;
    if ( v7 >= 0 )
      goto LABEL_5;
    v10 = (unsigned int)v7;
    v11 = 54LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)v10);
LABEL_5:
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(struct IDCompositionVisual *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
