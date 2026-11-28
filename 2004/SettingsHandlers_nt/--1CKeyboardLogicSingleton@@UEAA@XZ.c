/*
 * XREFs of ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800C6FE0
 * Callers:
 *     ??_ECKeyboardLogicSingleton@@UEAAPEAXI@Z @ 0x1800C6FA0 (--_ECKeyboardLogicSingleton@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__ @ 0x18025C890 (_dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180036F08 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall CKeyboardLogicSingleton::~CKeyboardLogicSingleton(CKeyboardLogicSingleton *this)
{
  void *v2; // rcx
  void *v3; // rcx
  HMODULE v4; // rcx
  __int64 *v5; // rdi
  HMODULE v6; // rcx
  _QWORD *v7; // rdi
  void *v8; // rcx
  void *v9; // rcx

  v2 = (void *)*((_QWORD *)this + 32);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 32) = 0LL;
  }
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v3 = (void *)*((_QWORD *)this + 29);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v4 = (HMODULE)*((_QWORD *)this + 27);
  if ( v4 )
    FreeLibrary(v4);
  v5 = (__int64 *)*((_QWORD *)this + 25);
  if ( v5 )
  {
    std::vector<std::wstring>::_Tidy(v5 + 70);
    std::vector<std::wstring>::_Tidy(v5 + 67);
    v6 = (HMODULE)v5[66];
    if ( v6 )
      FreeLibrary(v6);
    operator delete(v5);
  }
  v7 = (_QWORD *)*((_QWORD *)this + 24);
  if ( v7 )
  {
    v8 = (void *)v7[130];
    if ( v8 )
    {
      operator delete(v8);
      v7[130] = 0LL;
      v7[131] = 0LL;
      v7[132] = 0LL;
    }
    operator delete(v7);
  }
  v9 = (void *)*((_QWORD *)this + 21);
  if ( v9 )
  {
    CoTaskMemFree(v9);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
