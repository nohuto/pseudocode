/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x18029BC58
 * Callers:
 *     _lambda_50480b72107e79803bd9de45e538a971_::operator() @ 0x18029ADA0 (_lambda_50480b72107e79803bd9de45e538a971_--operator().c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800EFF48 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18024E454 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18024EAC8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180257404 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x180297F6C (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18029A0E0 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall DumpSettingsDataIfEnabled(Windows::Data::Input::RadialControllerSettings *settingsData)
{
  int v2; // edx
  std::wstring *Ptr; // rcx
  const char *v4; // r9
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Myhead; // r13
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Left; // rbx
  Windows::Data::Input::RadialControllerTool *Myfirst; // rsi
  Windows::Data::Input::RadialControllerTool *Mylast; // r12
  wchar_t **p_displayName; // rax
  std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > *p_Myval; // rcx
  int v11; // edx
  int *v12; // r14
  int *v13; // rdi
  std::wstring *v14; // rax
  int v15; // edx
  int *v16; // r14
  int *v17; // rdi
  std::wstring *v18; // rax
  int v19; // edx
  int *v20; // r14
  int *v21; // rdi
  std::wstring *v22; // rax
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *Right; // rax
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *j; // rax
  std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *i; // rax
  __int64 v26; // [rsp+28h] [rbp-4C0h]
  int defaultActionId; // [rsp+30h] [rbp-4B8h]
  int v28; // [rsp+40h] [rbp-4A8h]
  unsigned int dwValue[3]; // [rsp+44h] [rbp-4A4h] BYREF
  std::_String_val<std::_Simple_types<unsigned short> >::_Bxty v30; // [rsp+50h] [rbp-498h]
  std::_String_val<std::_Simple_types<unsigned short> >::_Bxty v31; // [rsp+60h] [rbp-488h] BYREF
  std::_String_val<std::_Simple_types<unsigned short> >::_Bxty v32; // [rsp+70h] [rbp-478h]
  __int64 v33; // [rsp+80h] [rbp-468h]
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > result; // [rsp+90h] [rbp-458h] BYREF
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > v35; // [rsp+190h] [rbp-358h] BYREF
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > v36; // [rsp+290h] [rbp-258h] BYREF
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > v37; // [rsp+390h] [rbp-158h] BYREF
  std::wstring v38; // [rsp+490h] [rbp-58h] BYREF
  void *retaddr; // [rsp+4E8h] [rbp+0h]

  v33 = -2LL;
  dwValue[0] = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\InputDial", L"DebugAppSettings", dwValue) >= 0
    && dwValue[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        &result,
        v2);
      v30._Ptr = (wchar_t *)L", ";
      *(_QWORD *)&v30._Alias[8] = result.gap10;
      v31 = v30;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v38,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > >)settingsData->defaultActions.actions._Myfirst,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > >)settingsData->defaultActions.actions._Mylast,
        (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v31);
      std::basic_stringbuf<unsigned short>::str((std::basic_stringbuf<unsigned short> *)&result.gap10[8], &v38);
      v28 = 1;
      Ptr = &v38;
      if ( v38._Myres >= 8 )
        Ptr = (std::wstring *)v38._Bx._Ptr;
      defaultActionId = settingsData->defaultActions.defaultActionId;
      InputDial::InputDialTraceProvider::Info(
        (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inp"
                                                                        "utdialcustomizedappstate.cpp",
        "na",
        0xDFu,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        Ptr,
        defaultActionId);
      std::wstring::_Tidy(&v38, 1, 0LL);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&result.gap90[8]);
      *(_QWORD *)&result.gap90[8] = std::ios_base::`vftable';
      std::ios_base::_Ios_base_dtor((std::ios_base *)&result.gap90[8]);
      Myhead = settingsData->appTools._Myhead;
      Left = Myhead->_Left;
      while ( Left != Myhead )
      {
        Myfirst = Left->_Myval.second._Myfirst;
        Mylast = Left->_Myval.second._Mylast;
        while ( Myfirst != Mylast )
        {
          p_displayName = (wchar_t **)&Myfirst->displayName;
          if ( Myfirst->displayName._Myres >= 8 )
            p_displayName = (wchar_t **)*p_displayName;
          if ( Left->_Myval.first._Myres < 8 )
            p_Myval = &Left->_Myval;
          else
            p_Myval = (std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > *)Left->_Myval.first._Bx._Ptr;
          LODWORD(v26) = Myfirst->toolId;
          InputDial::InputDialTraceProvider::Info(
            (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\"
                                                                            "inputdialcustomizedappstate.cpp",
            "na",
            0xE6u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            p_Myval,
            v26,
            p_displayName);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            &v35,
            v11);
          v30._Ptr = (wchar_t *)L", ";
          *(_QWORD *)&v30._Alias[8] = v35.gap10;
          v12 = Myfirst->virtualKeyActions.click._Mylast;
          v13 = Myfirst->virtualKeyActions.click._Myfirst;
          v38._Bx = v30;
          while ( v13 != v12 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
              (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v38,
              v13++);
          std::basic_stringbuf<unsigned short>::str((std::basic_stringbuf<unsigned short> *)&v35.gap10[8], &v38);
          v14 = &v38;
          if ( v38._Myres >= 8 )
            v14 = (std::wstring *)v38._Bx._Ptr;
          InputDial::InputDialTraceProvider::Info(
            (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\"
                                                                            "inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"click",
            v14);
          std::wstring::_Tidy(&v38, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&v35.gap90[8]);
          *(_QWORD *)&v35.gap90[8] = std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)&v35.gap90[8]);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            &v36,
            v15);
          v32._Ptr = (wchar_t *)L", ";
          *(_QWORD *)&v32._Alias[8] = v36.gap10;
          v16 = Myfirst->virtualKeyActions.left._Mylast;
          v17 = Myfirst->virtualKeyActions.left._Myfirst;
          v38._Bx = v32;
          while ( v17 != v16 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
              (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v38,
              v17++);
          std::basic_stringbuf<unsigned short>::str((std::basic_stringbuf<unsigned short> *)&v36.gap10[8], &v38);
          v18 = &v38;
          if ( v38._Myres >= 8 )
            v18 = (std::wstring *)v38._Bx._Ptr;
          InputDial::InputDialTraceProvider::Info(
            (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\"
                                                                            "inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"left",
            v18);
          std::wstring::_Tidy(&v38, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&v36.gap90[8]);
          *(_QWORD *)&v36.gap90[8] = std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)&v36.gap90[8]);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            &v37,
            v19);
          v31._Ptr = (wchar_t *)L", ";
          *(_QWORD *)&v31._Alias[8] = v37.gap10;
          v20 = Myfirst->virtualKeyActions.right._Mylast;
          v21 = Myfirst->virtualKeyActions.right._Myfirst;
          v38._Bx = v31;
          while ( v21 != v20 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
              (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v38,
              v21++);
          std::basic_stringbuf<unsigned short>::str((std::basic_stringbuf<unsigned short> *)&v37.gap10[8], &v38);
          v28 |= 0xEu;
          v22 = &v38;
          if ( v38._Myres >= 8 )
            v22 = (std::wstring *)v38._Bx._Ptr;
          InputDial::InputDialTraceProvider::Info(
            (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\"
                                                                            "inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"right",
            v22);
          std::wstring::_Tidy(&v38, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&v37.gap90[8]);
          *(_QWORD *)&v37.gap90[8] = std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)&v37.gap90[8]);
          ++Myfirst;
        }
        if ( !Left->_Isnil )
        {
          Right = Left->_Right;
          if ( Right->_Isnil )
          {
            for ( i = Left->_Parent; !i->_Isnil; i = i->_Parent )
            {
              if ( Left != i->_Right )
                break;
              Left = i;
            }
            Left = i;
          }
          else
          {
            Left = Left->_Right;
            for ( j = Right->_Left; !j->_Isnil; j = j->_Left )
              Left = j;
          }
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        0xF5u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v4);
    }
  }
}
