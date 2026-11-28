/*
 * XREFs of ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x18004B830
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x18004A160 (-RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x18004A200 (-AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x18004D4B0 (-RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x18004D950 (-AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z.c)
 *     ?GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z @ 0x18004E9C0 (-GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180177B3C (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetParent(CDCompAbstractThumbnail *this, struct IDCompThumbnail *a2)
{
  _QWORD *v2; // r14
  __int64 (__fastcall *v5)(); // rax
  char *v6; // rcx
  __int64 v7; // rbx
  CSwitchThumbnailFactory *v8; // rcx
  __int64 (__fastcall *v9)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnailParent **); // rax
  int RootVisual; // eax
  unsigned int v11; // esi
  CDCompAbstractThumbnail *v12; // rcx
  struct IDCompThumbnailChild *v13; // rdi
  __int64 (__fastcall *v14)(CDCompThumbnailBase *, struct IDCompThumbnailChild *); // rax
  int v15; // eax
  __int64 (__fastcall *v16)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, unsigned __int8, struct IDCompThumbnailChild *); // rax
  int v17; // eax
  struct IDCompThumbnailParent *v18; // rdx
  struct IDCompThumbnailParent *v19; // rcx
  struct IDCompThumbnailParent *v20; // rdi
  struct IDCompThumbnailParent *v22; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this - 24);
  if ( this != (CDCompAbstractThumbnail *)24 )
  {
    v5 = *(__int64 (__fastcall **)())(*v2 + 8LL);
    v6 = (char *)this - 24;
    if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::AddRef )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::InternalAddRef(v6);
    else
      ((void (__fastcall *)(char *))v5)(v6);
  }
  v7 = v2[57];
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(v2[57]);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v7 + 24LL))(v7, &GUID_NULL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v22 = 0LL;
  if ( a2 )
  {
    RootVisual = (**(__int64 (__fastcall ***)(struct IDCompThumbnail *, GUID *, struct IDCompThumbnailParent **))a2)(
                   a2,
                   &GUID_38a79386_a248_440a_a519_4ce1ec3f327c,
                   &v22);
  }
  else
  {
    v8 = (CSwitchThumbnailFactory *)*((_QWORD *)this + 53);
    v9 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *__hidden, struct IDCompThumbnailParent **))(*(_QWORD *)v8 + 56LL);
    if ( v9 == CSwitchThumbnailFactory::GetRootVisual )
      RootVisual = CSwitchThumbnailFactory::GetRootVisual(v8, &v22);
    else
      RootVisual = v9(v8, &v22);
  }
  v11 = RootVisual;
  if ( RootVisual < 0 )
    goto LABEL_32;
  v12 = (CDCompAbstractThumbnail *)*((_QWORD *)this + 55);
  v13 = (CDCompAbstractThumbnail *)((char *)this + 8);
  if ( !v2 )
    v13 = 0LL;
  v14 = *(__int64 (__fastcall **)(CDCompThumbnailBase *, struct IDCompThumbnailChild *))(*(_QWORD *)v12 + 32LL);
  if ( (char *)v14 == (char *)CDCompAbstractThumbnail::RemoveVisual )
    v15 = CDCompAbstractThumbnail::RemoveVisual(v12, v13);
  else
    v15 = v14 == CDCompThumbnailBase::RemoveVisual ? CDCompThumbnailBase::RemoveVisual(v12, v13) : v14(v12, v13);
  v11 = v15;
  if ( v15 < 0 )
    goto LABEL_32;
  v16 = *(__int64 (__fastcall **)(CDCompThumbnailBase *, struct IDCompThumbnailChild *, unsigned __int8, struct IDCompThumbnailChild *))(*(_QWORD *)v22 + 24LL);
  if ( (char *)v16 == (char *)CDCompAbstractThumbnail::AddVisual )
    v17 = CDCompAbstractThumbnail::AddVisual(v22, v13, 0, 0LL);
  else
    v17 = v16 == CDCompThumbnailBase::AddVisual
        ? CDCompThumbnailBase::AddVisual(v22, v13, 0, 0LL)
        : v16(v22, v13, 0, 0LL);
  v11 = v17;
  if ( v17 < 0 )
    goto LABEL_32;
  v18 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 55);
  v19 = v22;
  if ( v18 != v22 )
  {
    v20 = v22;
    if ( v22 )
    {
      (*(void (**)(void))(*(_QWORD *)v22 + 8LL))();
      v18 = (struct IDCompThumbnailParent *)*((_QWORD *)this + 55);
      v19 = v22;
    }
    *((_QWORD *)this + 55) = v20;
    if ( v18 )
    {
      (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v18 + 16LL))(v18);
LABEL_32:
      v19 = v22;
    }
  }
  if ( v19 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct IDCompThumbnailParent *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  return v11;
}
