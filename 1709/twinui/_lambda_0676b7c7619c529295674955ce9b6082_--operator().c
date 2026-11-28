/*
 * XREFs of _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x180283FF0
 * Callers:
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x180285210 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180088CD0 (-Destroy@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180088D38 (--1-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180088E04 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXXZ @ 0x1802889A4 (-StartActivity@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXXZ.c)
 *     ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x180288D94 (-Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@I@std@@@std@@@std@@@2@@Z @ 0x1802A2D50 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@IU-$less@PEAUHWND__@@@std@@V-$allocator@_ea_1802A2D50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0676b7c7619c529295674955ce9b6082_::operator()(HWND__ ***a1, __int64 a2, bool a3)
{
  HWND__ *ModernAppWindow; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *Ptr; // rbx
  std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *Right; // rax
  std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *i; // rax
  DWORD dwProcessId[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h]
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned int> > > > result; // [rsp+48h] [rbp-C0h] BYREF
  InputDial::InputDialTelemetry::FindApplicationControllerActivity activity; // [rsp+50h] [rbp-B8h] BYREF

  v12 = -2LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "FindApplicationControllerActivity",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::StartActivity((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)&activity.m_callbackHolder);
  ModernAppWindow = **a1;
  *(_BYTE *)*a1[1] = 0;
  *(_QWORD *)*a1[2] = 0LL;
  if ( (unsigned int)IsShellFrameWindow(**a1, v5, v6) )
    ModernAppWindow = (HWND__ *)GetModernAppWindow(**a1);
  if ( ModernAppWindow )
  {
    dwProcessId[1] = 0;
    if ( GetWindowThreadProcessId(ModernAppWindow, &dwProcessId[1]) )
    {
      Ptr = *(std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> **)a1[3][74];
      while ( Ptr != (std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *)a1[3][74] )
      {
        dwProcessId[0] = 0;
        if ( GetWindowThreadProcessId(Ptr->_Myval.first, dwProcessId) )
        {
          if ( dwProcessId[1] == dwProcessId[0] )
          {
            *(_BYTE *)*a1[1] = 1;
            *(_QWORD *)*a1[2] = Ptr->_Myval.first;
            break;
          }
          if ( !Ptr->_Isnil )
          {
            Right = Ptr->_Right;
            if ( Right->_Isnil )
            {
              for ( i = Ptr->_Parent; !i->_Isnil && Ptr == i->_Right; i = i->_Parent )
                Ptr = i;
              Ptr = i;
            }
            else
            {
              do
              {
                Ptr = Right;
                Right = Right->_Left;
              }
              while ( !Right->_Isnil );
            }
          }
        }
        else
        {
          Ptr = std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int>>,0>>::erase(
                  (std::_Tree<std::_Tmap_traits<HWND__ *,unsigned int,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned int> >,0> > *)a1[3]
                + 37,
                  &result,
                  (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned int> > > >)Ptr)->_Ptr;
        }
      }
    }
  }
  InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
    (InputDial::InputDialTelemetry::FindApplicationControllerActivity *)&activity.m_callbackHolder,
    **a1,
    ModernAppWindow,
    *(_BYTE *)*a1[1],
    *(HWND__ **)*a1[2]);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)InputDial::InputDialTelemetry::FindApplicationControllerActivity::`vftable';
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  return 0LL;
}
