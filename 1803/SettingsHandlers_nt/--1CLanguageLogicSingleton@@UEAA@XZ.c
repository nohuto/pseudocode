/*
 * XREFs of ??1CLanguageLogicSingleton@@UEAA@XZ @ 0x18001545C
 * Callers:
 *     _dynamic_atexit_destructor_for__CLanguageLogicSingleton::s_languageLogicSingleton__ @ 0x180087B50 (_dynamic_atexit_destructor_for__CLanguageLogicSingleton--s_languageLogicSingleton__.c)
 *     ??_GCLanguageLogicSingleton@@UEAAPEAXI@Z @ 0x180162950 (--_GCLanguageLogicSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800DAED0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??_GCAddALanguageData@@QEAAPEAXI@Z @ 0x1800F8090 (--_GCAddALanguageData@@QEAAPEAXI@Z.c)
 *     ??1CLanguageDescriptionLogic@@QEAA@XZ @ 0x180170D9C (--1CLanguageDescriptionLogic@@QEAA@XZ.c)
 */

void __fastcall CLanguageLogicSingleton::~CLanguageLogicSingleton(CLanguageLogicSingleton *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  unsigned int v3; // edx
  CAddALanguageData *v4; // rcx
  CLanguageDescriptionLogic *v5; // rdi

  *(_QWORD *)this = &CLanguageLogicSingleton::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 384));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 344));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((char *)this + 312);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((char *)this + 288);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v2 )
    (**v2)(v2, 1LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((char *)this + 184);
  v4 = (CAddALanguageData *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = 0LL;
  if ( v4 )
    CAddALanguageData::`scalar deleting destructor'(v4, v3);
  v5 = (CLanguageDescriptionLogic *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v5 )
  {
    CLanguageDescriptionLogic::~CLanguageDescriptionLogic(v5);
    operator delete(v5);
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
