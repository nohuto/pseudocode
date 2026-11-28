/*
 * XREFs of ?AddLanguageToUserLanguageList@CLanguagesHubData@@QEAAJPEBGPEAI@Z @ 0x18008D164
 * Callers:
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18004ED30 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18002C4A8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     std::_Find_if_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_2ee9694792c1dcf0ac0ec21a9a8fcc71___ @ 0x18008CA78 (std--_Find_if_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_u.c)
 *     ?_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z @ 0x18008D9F0 (-_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z.c)
 *     ?insert@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18008DCF0 (-insert@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$b.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800CF9D4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D26F4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800DC920 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x1801FA8B0 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLanguagesHubData::AddLanguageToUserLanguageList(
        _RTL_CRITICAL_SECTION *this,
        WCHAR *a2,
        unsigned int *a3)
{
  unsigned __int16 **v6; // r14
  _QWORD *v7; // rbx
  _QWORD *i; // rdi
  const WCHAR *v9; // r8
  int v10; // eax
  unsigned __int16 *v11; // rdx
  __int64 result; // rax
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rdi
  unsigned __int16 *j; // rbx
  const unsigned __int16 *v16; // rdx
  int v17; // eax
  CLanguagesHubData *v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  const char *v21; // r9
  int v22; // eax
  unsigned int v23; // ebx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-98h]
  _RTL_CRITICAL_SECTION *v25[2]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v26[8]; // [rsp+40h] [rbp-78h] BYREF
  void *v27[4]; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int16 *v28[4]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v25[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(this, v25);
  v6 = (unsigned __int16 **)&this[1];
  v7 = *(_QWORD **)&this[1].LockCount;
  for ( i = &this[1].DebugInfo->Type; i != v7; i += 4 )
  {
    v9 = i[3] < 8uLL ? (const WCHAR *)i : (const WCHAR *)*i;
    v10 = CompareStringOrdinal(a2, -1, v9, -1, 1);
    if ( v10 == 2 )
      break;
  }
  v11 = *(unsigned __int16 **)&this[1].LockCount;
  if ( i != (_QWORD *)v11 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
      (const char *)0x800700B7LL,
      bIgnoreCase);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v25);
    return 2147942583LL;
  }
  try
  {
    v13 = std::_Find_if_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_2ee9694792c1dcf0ac0ec21a9a8fcc71___(
            *v6,
            v11,
            a2);
    if ( v13 == *(unsigned __int16 **)&this[1].LockCount )
    {
      std::wstring::wstring(v27, a2);
      std::vector<std::wstring>::push_back(&this[1], v27);
    }
    else
    {
      std::wstring::wstring(v27, a2);
      std::vector<std::wstring>::insert(&this[1], v26, v13 + 16, v27);
    }
    std::wstring::~wstring(v27);
    v14 = *(unsigned __int16 **)&this[1].LockCount;
    for ( j = *v6; j != v14 && (unsigned int)std::wstring::compare(j, a2); j += 16 )
      ;
    *a3 = ((char *)j - (char *)this[1].DebugInfo) >> 5;
    DelimitedStringFromItems<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
      v28,
      this[1].DebugInfo,
      *(_QWORD *)&this[1].LockCount);
    v16 = (const unsigned __int16 *)v28;
    if ( v28[3] >= (unsigned __int16 *)8 )
      v16 = v28[0];
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v27, v16);
    if ( this[1].LockSemaphore )
    {
      v17 = SetUserLanguagesCore(59LL, v27[0]);
      v19 = v17;
      if ( v17 < 0 )
      {
        v20 = 418LL;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
          (const char *)(unsigned int)v17,
          bIgnoreCase);
        goto LABEL_26;
      }
    }
    else
    {
      v17 = SetUserLanguages(59LL, v27[0]);
      v19 = v17;
      if ( v17 < 0 )
      {
        v20 = 422LL;
        goto LABEL_22;
      }
    }
    v19 = 0;
LABEL_26:
    if ( v19 >= 0 )
    {
      v22 = CLanguagesHubData::_InstallInputMethodForLanguage(v18, (const unsigned __int16 *)a2);
      v23 = v22;
      if ( v22 >= 0 )
      {
        std::wstring::~wstring((void **)v28);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v25);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7E,
          (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
          (const char *)(unsigned int)v22,
          bIgnoreCase);
        std::wstring::~wstring((void **)v28);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v25);
        result = v23;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
        (const char *)(unsigned int)v19,
        bIgnoreCase);
      std::wstring::~wstring((void **)v28);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v25);
      result = (unsigned int)v19;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x82,
                           (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\languageshubdata.cpp",
                           v21);
  }
  return result;
}
