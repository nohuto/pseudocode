/*
 * XREFs of ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x1800C69A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180035AF8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall CKeyboardLogicSingleton::OnSingletonDeinit(CKeyboardLogicSingleton *this)
{
  void *v2; // rcx
  _QWORD *v3; // rbx
  void *v4; // rcx
  __int64 *v5; // rbx
  HMODULE v6; // rcx
  HMODULE v7; // rsi
  DWORD LastError; // ebx

  v2 = (void *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  v3 = (_QWORD *)*((_QWORD *)this + 24);
  if ( v3 )
  {
    v4 = (void *)v3[130];
    if ( v4 )
    {
      operator delete(v4);
      v3[130] = 0LL;
      v3[131] = 0LL;
      v3[132] = 0LL;
    }
    operator delete(v3);
    *((_QWORD *)this + 24) = 0LL;
  }
  v5 = (__int64 *)*((_QWORD *)this + 25);
  if ( v5 )
  {
    std::vector<std::wstring>::_Tidy(v5 + 70);
    std::vector<std::wstring>::_Tidy(v5 + 67);
    v6 = (HMODULE)v5[66];
    if ( v6 )
      FreeLibrary(v6);
    operator delete(v5);
    *((_QWORD *)this + 25) = 0LL;
  }
  *((_QWORD *)this + 26) = 0LL;
  v7 = (HMODULE)*((_QWORD *)this + 27);
  if ( v7 )
  {
    LastError = GetLastError();
    FreeLibrary(v7);
    SetLastError(LastError);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
  }
}
