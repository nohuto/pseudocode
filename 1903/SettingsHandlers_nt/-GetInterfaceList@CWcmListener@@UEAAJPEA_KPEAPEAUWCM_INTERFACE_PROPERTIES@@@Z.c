/*
 * XREFs of ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801FDB60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x180029D74 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x1801E3E8C (WPP_SF_D.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1801FF0FC (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     ?reset@?$unique_ptr@U_WCM_WNF_INTERFACE_LIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180201554 (-reset@-$unique_ptr@U_WCM_WNF_INTERFACE_LIST@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YA.c)
 *     WPP_SF__guid_ @ 0x180201A08 (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWcmListener::GetInterfaceList(
        CWcmListener *this,
        unsigned __int64 *a2,
        struct WCM_INTERFACE_PROPERTIES **a3)
{
  unsigned __int64 v5; // rbp
  int WcmInterfaceProperty; // esi
  struct WCM_INTERFACE_PROPERTIES *v7; // r14
  _RTL_CRITICAL_SECTION *v8; // rbx
  unsigned __int64 v9; // rdi
  _QWORD *v10; // r8
  _QWORD *v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 i; // rcx
  const struct _GUID *v15; // rbx
  struct WCM_INTERFACE_PROPERTIES *v16; // r15
  CWcmListener *v17; // rcx
  __int64 v18; // rcx
  const struct _GUID *j; // rax
  __int64 v21; // [rsp+20h] [rbp-58h]
  struct WCM_INTERFACE_PROPERTIES *v22; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 *v23; // [rsp+88h] [rbp+10h]
  __int64 v24; // [rsp+90h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+98h] [rbp+20h] BYREF

  v23 = a2;
  v21 = -2LL;
  v5 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  WcmInterfaceProperty = 0;
  v7 = 0LL;
  v22 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v25 = v8;
  v9 = 0LL;
  v10 = (_QWORD *)*((_QWORD *)this + 23);
  v11 = (_QWORD *)*v10;
  while ( 1 )
  {
    v12 = v9;
    if ( v11 == v10 )
      break;
    ++v9;
    if ( !*((_BYTE *)v11 + 111) )
      v9 = v12;
    if ( !*((_BYTE *)v11 + 25) )
    {
      v13 = v11[2];
      if ( *(_BYTE *)(v13 + 25) )
      {
        for ( i = v11[1]; !*(_BYTE *)(i + 25) && v11 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
          v11 = (_QWORD *)i;
        v11 = (_QWORD *)i;
      }
      else
      {
        v11 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v13);
      }
    }
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x10u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v9);
  if ( !v9 )
  {
LABEL_37:
    *v23 = v9;
    v22 = 0LL;
    *a3 = v7;
    goto LABEL_38;
  }
  v7 = (struct WCM_INTERFACE_PROPERTIES *)CoTaskMemAlloc(584 * v9);
  v24 = 0LL;
  v22 = v7;
  wistd::unique_ptr<_WCM_WNF_INTERFACE_LIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v24,
    0LL);
  if ( v7 )
  {
    v15 = (const struct _GUID *)**((_QWORD **)this + 23);
    v16 = v7;
    while ( v15 != *((const struct _GUID **)this + 23) )
    {
      if ( v15[6].Data4[7] )
      {
        v17 = (CWcmListener *)WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          WPP_SF__guid_(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            17LL,
            &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
            &v15[2],
            v21);
        WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                                 v17,
                                 v15 + 2,
                                 (struct _INTERFACE_PROPERTIES *)&v15[3],
                                 v16);
        if ( WcmInterfaceProperty < 0 )
          goto LABEL_38;
        ++v5;
        v16 = (struct WCM_INTERFACE_PROPERTIES *)((char *)v16 + 584);
      }
      if ( v5 >= v9 )
        goto LABEL_37;
      if ( !v15[1].Data4[1] )
      {
        v18 = *(_QWORD *)&v15[1].Data1;
        if ( *(_BYTE *)(v18 + 25) )
        {
          for ( j = *(const struct _GUID **)v15->Data4;
                !j[1].Data4[1] && v15 == *(const struct _GUID **)&j[1].Data1;
                j = *(const struct _GUID **)j->Data4 )
          {
            v15 = j;
          }
        }
        else
        {
          j = (const struct _GUID *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v18);
        }
        v15 = j;
      }
    }
    goto LABEL_37;
  }
  WcmInterfaceProperty = -2147024882;
LABEL_38:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x12u,
      &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
      WcmInterfaceProperty);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v25);
  wistd::unique_ptr<_WCM_WNF_INTERFACE_LIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v22,
    0LL);
  return (unsigned int)WcmInterfaceProperty;
}
