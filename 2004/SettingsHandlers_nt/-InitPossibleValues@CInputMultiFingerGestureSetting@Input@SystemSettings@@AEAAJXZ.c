/*
 * XREFs of ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x180158620
 * Callers:
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180158B40 (-GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180158CD0 (-GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180158E50 (-SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundati.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Reserve@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180153578 (-_Reserve@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$.c)
 *     ?_Reallocate@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x180159088 (-_Reallocate@-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTouchpad.c)
 *     ??$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0@Z @ 0x1801591E0 (--$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResource.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x18015A140 (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 *     ?EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ @ 0x18015A618 (-EnsureSettingsCache@CInputTouchPadSingleton@Input@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this)
{
  __int64 v2; // r13
  const char *v3; // r9
  char *v4; // rdi
  void *v5; // rcx
  unsigned int v6; // r15d
  char v7; // si
  int SwipeSetFromSplitSwipeSettings; // eax
  int v9; // ebx
  __int64 v10; // rdx
  unsigned __int16 **v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 result; // rax
  _OWORD *v16; // rbx
  unsigned __int64 v17; // rdx
  bool v18; // al
  unsigned __int64 v19; // rbx
  __int64 v20; // rdx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // rcx
  __int64 *v28; // rsi
  __int64 v29; // r15
  __int64 v30; // rbx
  SystemSettings::DataModel **v31; // rbx
  SystemSettings::DataModel **v32; // rdi
  int ResourceStringById; // eax
  unsigned int v34; // r15d
  char v35; // al
  __int64 v36; // r15
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  __int64 v39; // rax
  void *v40; // rcx
  _QWORD *v41; // rdx
  __int128 pv; // [rsp+28h] [rbp-50h] BYREF
  __int64 v43; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v45; // [rsp+80h] [rbp+8h] BYREF
  int v46; // [rsp+88h] [rbp+10h] BYREF
  int v47; // [rsp+90h] [rbp+18h] BYREF
  unsigned int v48; // [rsp+98h] [rbp+20h] BYREF

  *((_BYTE *)this + 296) = 0;
  v2 = *((_QWORD *)this + 11);
  pv = 0LL;
  v43 = 0LL;
  try
  {
    std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Construct<SystemSettings::Input::TouchpadResourceMappingEntry const *>(&pv);
    v4 = (char *)this + 240;
    if ( (__int128 *)((char *)this + 240) == &pv )
    {
      v5 = (void *)pv;
    }
    else
    {
      if ( *(_QWORD *)v4 )
        operator delete(*(void **)v4);
      *(_QWORD *)v4 = pv;
      *((_QWORD *)this + 31) = *((_QWORD *)&pv + 1);
      *((_QWORD *)this + 32) = v43;
      v5 = 0LL;
    }
    if ( v5 )
      operator delete(v5);
    v6 = *(_DWORD *)(v2 + 24);
    v7 = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                           v3);
  }
  SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache((SystemSettings::Input::CInputTouchPadSingleton *)v5);
  v9 = SwipeSetFromSplitSwipeSettings;
  if ( SwipeSetFromSplitSwipeSettings < 0 )
  {
    v10 = 289LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)SwipeSetFromSplitSwipeSettings);
    goto LABEL_33;
  }
  if ( v6 - 9 <= 1 )
  {
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)qword_180395ED8
                                                                                       + 40LL))(
                                       qword_180395ED8,
                                       v6,
                                       &v47);
    v9 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v10 = 297LL;
      goto LABEL_12;
    }
    v14 = 32LL;
    if ( v6 == 9 )
      v14 = 30LL;
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)qword_180395ED8
                                                                                                 + 40LL))(
                                       qword_180395ED8,
                                       v14,
                                       &v48);
    v9 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v10 = 304LL;
      goto LABEL_12;
    }
    if ( v47 == 0xFFFF || v48 >= 5 )
LABEL_31:
      v7 = 1;
  }
  else
  {
    if ( v6 - 11 > 1 )
    {
      v9 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x147,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)0x8000FFFFLL);
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)qword_180395ED8
                                                                                       + 40LL))(
                                       qword_180395ED8,
                                       v6,
                                       &v46);
    v9 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v10 = 316LL;
      goto LABEL_12;
    }
    SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                       v13,
                                       v6,
                                       &v45);
    v9 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v10 = 319LL;
      goto LABEL_12;
    }
    if ( v45 == 0xFFFF || v46 == 0xFFFF )
      goto LABEL_31;
  }
  v9 = 0;
LABEL_33:
  if ( v9 < 0 )
    goto LABEL_34;
  try
  {
    if ( v7 )
    {
      v16 = (_OWORD *)(v2 + 56);
      v17 = *((_QWORD *)v4 + 1);
      v18 = v2 + 56 < v17 && *(_QWORD *)v4 <= (unsigned __int64)v16;
      v11 = (unsigned __int16 **)*((_QWORD *)v4 + 2);
      if ( v18 )
      {
        v19 = (unsigned __int64)v16 - *(_QWORD *)v4;
        if ( (unsigned __int16 **)v17 == v11 && !((__int64)((__int64)v11 - v17) >> 4) )
        {
          v20 = (__int64)(v17 - *(_QWORD *)v4) >> 4;
          if ( v20 == 0xFFFFFFFFFFFFFFFLL )
            std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
          v21 = v20 + 1;
          v22 = ((__int64)v11 - *(_QWORD *)v4) >> 4;
          v23 = 0LL;
          if ( 0xFFFFFFFFFFFFFFFLL - (v22 >> 1) >= v22 )
            v23 = v22 + (v22 >> 1);
          if ( v23 >= v21 )
            v21 = v23;
          std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reallocate(v4, v21);
        }
        v16 = (_OWORD *)(*(_QWORD *)v4 + (v19 & 0xFFFFFFFFFFFFFFF0uLL));
      }
      else if ( (unsigned __int16 **)v17 == v11 && !((__int64)((__int64)v11 - v17) >> 4) )
      {
        v24 = (__int64)(v17 - *(_QWORD *)v4) >> 4;
        if ( v24 == 0xFFFFFFFFFFFFFFFLL )
          std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
        v25 = v24 + 1;
        v26 = ((__int64)v11 - *(_QWORD *)v4) >> 4;
        v27 = 0LL;
        if ( 0xFFFFFFFFFFFFFFFLL - (v26 >> 1) >= v26 )
          v27 = v26 + (v26 >> 1);
        if ( v27 >= v25 )
          v25 = v27;
        std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reallocate(v4, v25);
      }
      *(_OWORD *)*((_QWORD *)v4 + 1) = *v16;
      *((_QWORD *)v4 + 1) += 16LL;
    }
    v28 = (__int64 *)((char *)this + 264);
    v29 = *((_QWORD *)this + 34);
    v30 = *((_QWORD *)this + 33);
    if ( v30 != v29 )
    {
      do
      {
        if ( *(_QWORD *)v30 )
        {
          CoTaskMemFree(*(LPVOID *)v30);
          *(_QWORD *)v30 = 0LL;
        }
        *(_QWORD *)(v30 + 8) = 0LL;
        *(_QWORD *)(v30 + 16) = 0LL;
        v30 += 24LL;
      }
      while ( v30 != v29 );
      v30 = *v28;
    }
    *((_QWORD *)this + 34) = v30;
    v31 = *(SystemSettings::DataModel ***)v4;
    v32 = (SystemSettings::DataModel **)*((_QWORD *)v4 + 1);
    while ( 1 )
    {
      if ( v31 == v32 )
      {
        *((_BYTE *)this + 296) = 1;
        return 0LL;
      }
      *(_QWORD *)&pv = 0LL;
      *((_QWORD *)&pv + 1) = -1LL;
      v43 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v31, (unsigned __int16 **)&pv, v11);
      v34 = ResourceStringById;
      if ( ResourceStringById < 0 )
        break;
      if ( (unsigned __int64)&pv >= *((_QWORD *)this + 34) || (v35 = 1, *v28 > (unsigned __int64)&pv) )
        v35 = 0;
      v11 = (unsigned __int16 **)*((_QWORD *)this + 35);
      if ( v35 )
      {
        v36 = ((__int64)&pv - *v28) / 24;
        if ( *((unsigned __int16 ***)this + 34) == v11 )
          std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reserve(
            (_QWORD *)this + 33,
            1uLL);
        v11 = (unsigned __int16 **)(3 * v36);
        v37 = *v28;
        v38 = (_QWORD *)*((_QWORD *)this + 34);
        v38[1] = *(_QWORD *)(*v28 + 24 * v36 + 8);
        v38[2] = *(_QWORD *)(v37 + 24 * v36 + 16);
        v39 = *(_QWORD *)(v37 + 24 * v36);
        *(_QWORD *)(v37 + 8LL * (_QWORD)v11) = 0LL;
        *(_QWORD *)(v37 + 8LL * (_QWORD)v11 + 16) = 0LL;
        *(_QWORD *)(v37 + 8LL * (_QWORD)v11 + 8) = 0LL;
        *v38 = v39;
        v40 = (void *)pv;
      }
      else
      {
        if ( *((unsigned __int16 ***)this + 34) == v11 )
          std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reserve(
            (_QWORD *)this + 33,
            1uLL);
        v41 = (_QWORD *)*((_QWORD *)this + 34);
        v41[1] = *((_QWORD *)&pv + 1);
        v41[2] = v43;
        v40 = 0LL;
        *v41 = pv;
      }
      *((_QWORD *)this + 34) += 24LL;
      if ( v40 )
        CoTaskMemFree(v40);
      v31 += 2;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( (_QWORD)pv )
      CoTaskMemFree((LPVOID)pv);
    result = v34;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x57,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                           v12);
  }
  return result;
}
