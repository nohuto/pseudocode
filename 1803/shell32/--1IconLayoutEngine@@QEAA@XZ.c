/*
 * XREFs of ??1IconLayoutEngine@@QEAA@XZ @ 0x180399ECC
 * Callers:
 *     ??1CListViewHost@@EEAA@XZ @ 0x180399C94 (--1CListViewHost@@EEAA@XZ.c)
 * Callees:
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x180021EA4 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x18039B24C (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 */

void __fastcall IconLayoutEngine::~IconLayoutEngine(IconLayoutEngine *this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  char *v5; // rcx
  char *v6; // rbx

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((IconLayoutEngine *)((char *)this + 240));
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 25);
  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (void *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 3) = &DesktopIconLayoutDataModel::`vftable';
  CZeroInitNew::operator delete(v3);
  v4 = (void *)*((_QWORD *)this + 18);
  if ( v4 )
    CoTaskMemFree(v4);
  *((_QWORD *)this + 5) = &DesktopDictionary::`vftable';
  SimpleList<DesktopData>::Clear((char *)this + 96);
  v5 = (char *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 7) = &IconNameTable::`vftable';
  if ( v5 )
  {
    v6 = v5 - 8;
    `vector destructor iterator'(
      v5,
      8LL,
      *((_QWORD *)v5 - 1),
      (void (__fastcall *)(IconGridItem *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>);
    CZeroInitNew::operator delete(v6);
  }
  CZeroInitNew::operator delete(*(void **)this);
}
