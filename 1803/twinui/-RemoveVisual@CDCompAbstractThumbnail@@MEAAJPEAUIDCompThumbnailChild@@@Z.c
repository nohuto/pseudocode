/*
 * XREFs of ?RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x18004D4B0
 * Callers:
 *     ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x18004AEE0 (--1CDCompAbstractThumbnail@@IEAA@XZ.c)
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x18004B830 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::RemoveVisual(
        CDCompAbstractThumbnail *this,
        struct IDCompThumbnailChild *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v4)(CDCompAbstractThumbnail *, struct IDCompositionVisual **); // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2;
  v13 = 0LL;
  v4 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, struct IDCompositionVisual **))v2[3];
  if ( v4 == CDCompAbstractThumbnail::GetClippingVisual )
    v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 15))(
           *((_QWORD *)a2 + 15),
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           &v13);
  else
    v5 = v4(a2, (struct IDCompositionVisual **)&v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 183LL;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 20) + 136LL))(*((_QWORD *)this + 20), v13);
    v6 = v7;
    if ( v7 >= 0 )
      goto LABEL_5;
    v10 = (unsigned int)v7;
    v11 = 184LL;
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
