/*
 * XREFs of ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x180109360
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800B6C00 (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800B8670 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180106214 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180106248 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void __fastcall CKeyboardLogicSingleton::OnSingletonDeinit(CKeyboardLogicSingleton *this)
{
  CSelectedInputMethodsData *v2; // rcx
  HMODULE *v3; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((char *)this + 168);
  v2 = (CSelectedInputMethodsData *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    CSelectedInputMethodsData::`scalar deleting destructor'(v2);
    *((_QWORD *)this + 24) = 0LL;
  }
  v3 = (HMODULE *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    CSupportedInputMethodsData::`scalar deleting destructor'(v3);
    *((_QWORD *)this + 25) = 0LL;
  }
  *((_QWORD *)this + 26) = 0LL;
  if ( *((_QWORD *)this + 27) )
  {
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      (HMODULE *)this + 27,
      0LL);
    *((_QWORD *)this + 28) = 0LL;
  }
}
