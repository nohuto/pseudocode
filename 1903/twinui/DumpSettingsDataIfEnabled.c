/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x180290B24
 * Callers:
 *     _lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator() @ 0x18028FB18 (_lambda_5bfda6874bc41b40436779ddb0d98d7b_--operator().c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z @ 0x1800AFCC8 (-_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180215D78 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180216478 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18021FF10 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18028CC3C (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18028F19C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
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
  char *p_Myval; // rcx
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
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  __int64 v25; // [rsp+28h] [rbp-1C0h]
  int defaultActionId; // [rsp+30h] [rbp-1B8h]
  int v27; // [rsp+40h] [rbp-1A8h]
  unsigned int dwValue[3]; // [rsp+44h] [rbp-1A4h] BYREF
  std::_String_val<std::_Simple_types<unsigned short> >::_Bxty v29; // [rsp+50h] [rbp-198h]
  std::_String_val<std::_Simple_types<unsigned short> >::_Bxty v30; // [rsp+60h] [rbp-188h] BYREF
  std::_String_val<std::_Simple_types<unsigned short> >::_Bxty v31; // [rsp+70h] [rbp-178h]
  __int64 v32; // [rsp+80h] [rbp-168h]
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > result; // [rsp+90h] [rbp-158h] BYREF
  std::wstring v34; // [rsp+190h] [rbp-58h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+0h]

  v32 = -2LL;
  dwValue[0] = 0;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\InputDial", L"DebugAppSettings", dwValue) >= 0
    && dwValue[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        &result,
        v2);
      v29._Ptr = (wchar_t *)L", ";
      *(_QWORD *)&v29._Alias[8] = result.gap10;
      v30 = v29;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v34,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > >)settingsData->defaultActions.actions._Myfirst,
        (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int> > >)settingsData->defaultActions.actions._Mylast,
        (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v30);
      std::basic_stringbuf<unsigned short>::str((std::basic_stringbuf<unsigned short> *)&result.gap10[8], &v34);
      v27 = 1;
      Ptr = &v34;
      if ( v34._Myres >= 8 )
        Ptr = (std::wstring *)v34._Bx._Ptr;
      defaultActionId = settingsData->defaultActions.defaultActionId;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0xDFu,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        Ptr,
        defaultActionId);
      std::wstring::_Tidy(&v34, 1, 0LL);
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
            p_Myval = (char *)&Left->_Myval;
          else
            p_Myval = (char *)Left->_Myval.first._Bx._Ptr;
          LODWORD(v25) = Myfirst->toolId;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xE6u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            p_Myval,
            v25,
            p_displayName);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            &result,
            v11);
          v29._Ptr = (wchar_t *)L", ";
          *(_QWORD *)&v29._Alias[8] = result.gap10;
          v12 = Myfirst->virtualKeyActions.click._Mylast;
          v13 = Myfirst->virtualKeyActions.click._Myfirst;
          v34._Bx = v29;
          while ( v13 != v12 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
              (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v34,
              v13++);
          std::basic_stringbuf<unsigned short>::str((std::basic_stringbuf<unsigned short> *)&result.gap10[8], &v34);
          v14 = &v34;
          if ( v34._Myres >= 8 )
            v14 = (std::wstring *)v34._Bx._Ptr;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"click",
            v14);
          std::wstring::_Tidy(&v34, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&result.gap90[8]);
          *(_QWORD *)&result.gap90[8] = std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)&result.gap90[8]);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            &result,
            v15);
          v31._Ptr = (wchar_t *)L", ";
          *(_QWORD *)&v31._Alias[8] = result.gap10;
          v16 = Myfirst->virtualKeyActions.left._Mylast;
          v17 = Myfirst->virtualKeyActions.left._Myfirst;
          v34._Bx = v31;
          while ( v17 != v16 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
              (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v34,
              v17++);
          std::basic_stringbuf<unsigned short>::str((std::basic_stringbuf<unsigned short> *)&result.gap10[8], &v34);
          v18 = &v34;
          if ( v34._Myres >= 8 )
            v18 = (std::wstring *)v34._Bx._Ptr;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"left",
            v18);
          std::wstring::_Tidy(&v34, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&result.gap90[8]);
          *(_QWORD *)&result.gap90[8] = std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)&result.gap90[8]);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            &result,
            v19);
          v30._Ptr = (wchar_t *)L", ";
          *(_QWORD *)&v30._Alias[8] = result.gap10;
          v20 = Myfirst->virtualKeyActions.right._Mylast;
          v21 = Myfirst->virtualKeyActions.right._Myfirst;
          v34._Bx = v30;
          while ( v21 != v20 )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(
              (std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short> > *)&v34,
              v21++);
          std::basic_stringbuf<unsigned short>::str((std::basic_stringbuf<unsigned short> *)&result.gap10[8], &v34);
          v27 |= 0xEu;
          v22 = &v34;
          if ( v34._Myres >= 8 )
            v22 = (std::wstring *)v34._Bx._Ptr;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"right",
            v22);
          std::wstring::_Tidy(&v34, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > *)&result.gap90[8]);
          *(_QWORD *)&result.gap90[8] = std::ios_base::`vftable';
          std::ios_base::_Ios_base_dtor((std::ios_base *)&result.gap90[8]);
          ++Myfirst;
        }
        if ( !Left->_Isnil )
        {
          Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Right;
          if ( Right->_Isnil )
          {
            for ( i = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Parent;
                  !i->_Isnil
               && Left == (std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *)i->_Right;
                  i = i->_Parent )
            {
              Left = (std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *)i;
            }
          }
          else
          {
            i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
          }
          Left = (std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *)i;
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
