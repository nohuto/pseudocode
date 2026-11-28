/*
 * XREFs of ??1CInputMethodsData@@UEAA@XZ @ 0x180018754
 * Callers:
 *     _dynamic_atexit_destructor_for__g_InputMethodsData__ @ 0x18008DA90 (_dynamic_atexit_destructor_for__g_InputMethodsData__.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180106214 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180106248 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

void __fastcall CInputMethodsData::~CInputMethodsData(CInputMethodsData *this)
{
  unsigned int v2; // edx
  CSupportedInputMethodsData *v3; // rcx
  CSelectedInputMethodsData *v4; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 256);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 232);
  v3 = (CSupportedInputMethodsData *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v3 )
    CSupportedInputMethodsData::`scalar deleting destructor'(v3, v2);
  v4 = (CSelectedInputMethodsData *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v4 )
    CSelectedInputMethodsData::`scalar deleting destructor'(v4, v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 168);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
