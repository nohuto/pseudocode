/*
 * XREFs of ??1CInputMethodsData@@UEAA@XZ @ 0x1800FD888
 * Callers:
 *     ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x1800FDA00 (--_GCInputMethodsData@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__g_InputMethodsData__ @ 0x18025B0C0 (_dynamic_atexit_destructor_for__g_InputMethodsData__.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800312E8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall CInputMethodsData::~CInputMethodsData(CInputMethodsData *this)
{
  void *v2; // rcx
  void *v3; // rcx
  __int64 *v4; // rdi
  HMODULE v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // rcx
  void *v8; // rcx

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
  v4 = (__int64 *)*((_QWORD *)this + 25);
  *((_QWORD *)this + 25) = 0LL;
  if ( v4 )
  {
    std::vector<std::wstring>::_Tidy(v4 + 70);
    std::vector<std::wstring>::_Tidy(v4 + 67);
    v5 = (HMODULE)v4[66];
    if ( v5 )
      FreeLibrary(v5);
    operator delete(v4);
  }
  v6 = (_QWORD *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v6 )
  {
    v7 = (void *)v6[130];
    if ( v7 )
    {
      operator delete(v7);
      v6[130] = 0LL;
      v6[131] = 0LL;
      v6[132] = 0LL;
    }
    operator delete(v6);
  }
  v8 = (void *)*((_QWORD *)this + 21);
  if ( v8 )
  {
    CoTaskMemFree(v8);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
