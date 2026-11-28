/*
 * XREFs of ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@IEAAJH@Z @ 0x1800749BC
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@IEAAJPEBGAEAY0BAF@G@Z @ 0x1800746F8 (--$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@IEAAJPEBGAEAY0BAF@G@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800B4870 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C6C8C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x180226ACC (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180226D94 (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguagesHubData::_RemoveInputMethodsInLanguage(CLanguagesHubData *this, int a2)
{
  __int64 v3; // r14
  _QWORD *v4; // rcx
  int InstalledInputMethodsList; // r12d
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rbx
  PCWSTR v11; // rax
  PCWSTR v12; // rax
  _QWORD *v13; // rcx
  unsigned int v14; // r13d
  __int64 v15; // rcx
  unsigned __int16 *v16; // r12
  __int64 v17; // rbx
  __int64 v18; // rcx
  const unsigned __int16 *v19; // rsi
  __int64 v20; // rbx
  PCWSTR StringRawBuffer; // rax
  PCWSTR v22; // rax
  _QWORD *v23; // rcx
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING v26; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 *v27; // [rsp+38h] [rbp-D0h]
  unsigned __int16 *v28[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h]
  __int64 v30; // [rsp+58h] [rbp-B0h]
  _QWORD v31[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v32[5]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v33[264]; // [rsp+A8h] [rbp-60h] BYREF

  v30 = -2LL;
  *(_OWORD *)v28 = 0LL;
  v29 = 0LL;
  v3 = 32LL * a2;
  v4 = (_QWORD *)(v3 + *(_QWORD *)this);
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  InstalledInputMethodsList = GetInstalledInputMethodsList(v4, v28);
  LODWORD(string) = InstalledInputMethodsList;
  if ( InstalledInputMethodsList >= 0 )
  {
    v6 = ((char *)v28[1] - (char *)v28[0]) >> 5;
    if ( v6 )
    {
      v14 = 0;
      v15 = 0LL;
      v16 = v28[0];
      do
      {
        v26 = 0LL;
        v17 = v3 + *(_QWORD *)this;
        if ( *(_QWORD *)(v17 + 24) >= 8uLL )
          v17 = *(_QWORD *)v17;
        v18 = 16 * v15;
        v19 = &v16[v18];
        if ( *(_QWORD *)&v16[v18 + 12] < 8uLL )
          v27 = &v16[v18];
        else
          v27 = *(unsigned __int16 **)v19;
        WindowsDeleteString(0LL);
        v26 = 0LL;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v32,
          (const unsigned __int16 *)v17);
        v20 = v32[0];
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v31, v27);
        if ( (int)TransformInputMethodsForLanguage(v31[0], v20, &v26) >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v26, 0LL);
          if ( (unsigned int)InstallLayoutOrTip(StringRawBuffer, 1LL) )
          {
            v22 = WindowsGetStringRawBuffer(v26, 0LL);
            v23 = (_QWORD *)(v3 + *(_QWORD *)this);
            if ( v23[3] >= 8uLL )
              v23 = (_QWORD *)*v23;
            RemoveUserLanguageInputMethods(v23, 59LL, v22);
            if ( *((_QWORD *)v19 + 3) >= 8uLL )
              v19 = *(const unsigned __int16 **)v19;
            CheckAndResetOverrideInputMethod((LPCWCH)v19);
          }
        }
        Windows::Internal::String::~String((Windows::Internal::String *)&v26);
        v15 = ++v14;
      }
      while ( v14 < v6 );
      InstalledInputMethodsList = (int)string;
    }
    else
    {
      memset_0(v33, 0, 0x20AuLL);
      v8 = v3 + *(_QWORD *)this;
      if ( *(_QWORD *)(v8 + 24) >= 8uLL )
        v8 = *(_QWORD *)v8;
      if ( (int)CLanguagesHubData::_FindHiddenKeyboardIDForImeLanguage<261>(v7, (const unsigned __int16 *)v8, v33) >= 0 )
      {
        string = 0LL;
        v9 = v3 + *(_QWORD *)this;
        if ( *(_QWORD *)(v9 + 24) >= 8uLL )
          v9 = *(_QWORD *)v9;
        WindowsDeleteString(0LL);
        string = 0LL;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)v31,
          (const unsigned __int16 *)v9);
        v10 = v31[0];
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v32, v33);
        InstalledInputMethodsList = TransformInputMethodsForLanguage(v32[0], v10, &string);
        if ( InstalledInputMethodsList >= 0 )
        {
          v11 = WindowsGetStringRawBuffer(string, 0LL);
          if ( (unsigned int)InstallLayoutOrTip(v11, 1LL) )
          {
            v12 = WindowsGetStringRawBuffer(string, 0LL);
            v13 = (_QWORD *)(v3 + *(_QWORD *)this);
            if ( v13[3] >= 8uLL )
              v13 = (_QWORD *)*v13;
            RemoveUserLanguageInputMethods(v13, 59LL, v12);
          }
        }
        Windows::Internal::String::~String((Windows::Internal::String *)&string);
      }
    }
  }
  std::vector<std::wstring const>::_Tidy(v28);
  return (unsigned int)InstalledInputMethodsList;
}
