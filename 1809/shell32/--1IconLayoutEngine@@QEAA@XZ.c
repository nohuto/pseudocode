/*
 * XREFs of ??1IconLayoutEngine@@QEAA@XZ @ 0x18040836C
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ @ 0x180408188 (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x180027994 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18002C0B4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IconLayoutEngine::~IconLayoutEngine(IconLayoutEngine *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  char *v7; // rcx
  char *v8; // rbx

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((IconLayoutEngine *)((char *)this + 240));
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 29);
  v2 = *((_QWORD *)this + 27);
  if ( v2 )
  {
    *((_QWORD *)this + 27) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)this + 25);
  if ( v3 )
  {
    *((_QWORD *)this + 25) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 24);
  if ( v4 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (void *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 3) = &DesktopIconLayoutDataModel::`vftable';
  CZeroInitNew::operator delete(v5);
  v6 = (void *)*((_QWORD *)this + 18);
  if ( v6 )
    CoTaskMemFree(v6);
  *((_QWORD *)this + 5) = &DesktopDictionary::`vftable';
  SimpleList<DesktopData>::Clear((__int64)this + 96);
  v7 = (char *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 7) = &IconNameTable::`vftable';
  if ( v7 )
  {
    v8 = v7 - 8;
    `vector destructor iterator'(
      v7,
      8LL,
      *((_QWORD *)v7 - 1),
      (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>);
    CZeroInitNew::operator delete(v8);
  }
  CZeroInitNew::operator delete(*(void **)this);
}
