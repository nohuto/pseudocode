/*
 * XREFs of ??1DesktopIconLayoutDataModel@@QEAA@XZ @ 0x180407A00
 * Callers:
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x180407AF0 (--1IconLayoutEngine@@QEAA@XZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x180042B44 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180043BF0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18007BED8 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall DesktopIconLayoutDataModel::~DesktopIconLayoutDataModel(DesktopIconLayoutDataModel *this)
{
  void *v2; // rcx
  void *v3; // rcx
  char *v4; // rcx
  char *v5; // rbx

  *(_QWORD *)this = &DesktopIconLayoutDataModel::`vftable';
  v2 = (void *)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v2 )
    CZeroInitNew::operator delete(v2);
  v3 = (void *)*((_QWORD *)this + 15);
  if ( v3 )
    CoTaskMemFree(v3);
  *((_QWORD *)this + 2) = &DesktopDictionary::`vftable';
  SimpleList<DesktopData>::Clear((__int64)this + 72);
  *((_QWORD *)this + 4) = &IconNameTable::`vftable';
  v4 = (char *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `vector destructor iterator'(
      v4,
      8LL,
      *((_QWORD *)v4 - 1),
      (void (__fastcall *)(char *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>);
    operator delete(v5);
  }
}
