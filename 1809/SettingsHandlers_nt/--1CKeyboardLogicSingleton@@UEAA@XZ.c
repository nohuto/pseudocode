/*
 * XREFs of ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800186D8
 * Callers:
 *     _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__ @ 0x18008D8E0 (_dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180106214 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180106248 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void __fastcall CKeyboardLogicSingleton::~CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  unsigned int v2; // edx
  HMODULE v3; // rcx
  CSupportedInputMethodsData *v4; // rcx
  CSelectedInputMethodsData *v5; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 256);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 232);
  v3 = (HMODULE)*((_QWORD *)this + 27);
  if ( v3 )
    FreeLibrary(v3);
  v4 = (CSupportedInputMethodsData *)*((_QWORD *)this + 25);
  if ( v4 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v4, v2);
  v5 = (CSelectedInputMethodsData *)*((_QWORD *)this + 24);
  if ( v5 )
    CSelectedInputMethodsData::`scalar deleting destructor'(v5, v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
