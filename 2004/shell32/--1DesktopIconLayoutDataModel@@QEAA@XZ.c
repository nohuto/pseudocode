/*
 * XREFs of ??1DesktopIconLayoutDataModel@@QEAA@XZ @ 0x18042A568
 * Callers:
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x18042A66C (--1IconLayoutEngine@@QEAA@XZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x18003B70C (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111AD4 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180111B04 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DesktopIconLayoutDataModel::~DesktopIconLayoutDataModel(DesktopIconLayoutDataModel *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  char *v5; // rcx
  char *v6; // rbx

  *(_QWORD *)this = &DesktopIconLayoutDataModel::`vftable';
  v2 = (void *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  v3 = (void *)*((_QWORD *)this + 16);
  if ( v3 )
    CoTaskMemFree(v3);
  *((_QWORD *)this + 2) = &DesktopDictionary::`vftable';
  SimpleList<DesktopData>::Clear((__int64)this + 80);
  *((_QWORD *)this + 4) = &IconNameTable::`vftable';
  v4 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v4 )
    CZeroInitNew::operator delete(v4);
  v5 = (char *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v5 )
  {
    v6 = v5 - 8;
    `eh vector destructor iterator'(
      v5,
      8LL,
      *((_QWORD *)v5 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete[](v6, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v6 + 8));
  }
}
