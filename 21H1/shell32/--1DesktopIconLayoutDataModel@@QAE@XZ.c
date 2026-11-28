/*
 * XREFs of ??1DesktopIconLayoutDataModel@@QAE@XZ @ 0x69C011EC
 * Callers:
 *     ??1IconLayoutEngine@@QAE@XZ @ 0x69C012C1 (--1IconLayoutEngine@@QAE@XZ.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QAEXXZ @ 0x6995396E (-Clear@-$SimpleList@VDesktopData@@@@QAEXXZ.c)
 *     ??_E?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAXI@Z @ 0x69973291 (--_E-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$i.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$unique_ptr@$$BY0A@W4IconItemFlags@@U?$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd@@QAE@XZ @ 0x6999A44B (--1-$unique_ptr@$$BY0A@W4IconItemFlags@@U-$default_delete@$$BY0A@W4IconItemFlags@@@wistd@@@wistd.c)
 */

void __thiscall DesktopIconLayoutDataModel::~DesktopIconLayoutDataModel(DesktopIconLayoutDataModel *this)
{
  void *v2; // eax
  HANDLE ProcessHeap; // eax
  char *v4; // ecx
  void *v5; // [esp-4h] [ebp-28h]
  void (__stdcall *v6)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  _DWORD v7[5]; // [esp+10h] [ebp-14h] BYREF

  *(_DWORD *)this = &DesktopIconLayoutDataModel::`vftable';
  v2 = (void *)*((_DWORD *)this + 17);
  *((_DWORD *)this + 17) = 0;
  if ( v2 )
  {
    v5 = v2;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  if ( *((_DWORD *)this + 16) )
  {
    v7[0] = *((_DWORD *)this + 16);
    v6 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, v7);
  }
  *((_DWORD *)this + 2) = &DesktopDictionary::`vftable';
  v7[4] = 0;
  SimpleList<DesktopData>::Clear((_DWORD *)this + 10);
  *((_DWORD *)this + 4) = &IconNameTable::`vftable';
  wistd::unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>::~unique_ptr<enum IconItemFlags [0],wistd::default_delete<enum IconItemFlags [0]>>((void **)this + 9);
  v4 = (char *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  if ( v4 )
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::`vector deleting destructor'(
      v4,
      (int)v4);
}
