/*
 * XREFs of ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18022BF30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1800288A4 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18022D510 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     WPP_SF__guid_ @ 0x18022FE18 (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWcmListener::GetInterfaceList(
        CWcmListener *this,
        unsigned __int64 *a2,
        struct WCM_INTERFACE_PROPERTIES **a3)
{
  unsigned __int64 *v4; // r14
  int WcmInterfaceProperty; // esi
  struct WCM_INTERFACE_PROPERTIES *v7; // rdi
  _RTL_CRITICAL_SECTION *v8; // rbx
  unsigned __int64 v9; // rbp
  _QWORD *v10; // r8
  _QWORD *v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 i; // rcx
  struct WCM_INTERFACE_PROPERTIES *v15; // rax
  char v16; // cl
  unsigned __int64 v17; // r14
  const struct _GUID *v18; // rbx
  struct WCM_INTERFACE_PROPERTIES *v19; // r15
  CWcmListener *v20; // rcx
  __int64 v21; // rcx
  const struct _GUID *j; // rax
  struct WCM_INTERFACE_PROPERTIES *v23; // rax
  __int64 v25; // [rsp+20h] [rbp-48h]
  _RTL_CRITICAL_SECTION *v27; // [rsp+80h] [rbp+18h] BYREF

  v25 = -2LL;
  v4 = a2;
  *a2 = 0LL;
  *a3 = 0LL;
  WcmInterfaceProperty = 0;
  v7 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v27 = v8;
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
    goto LABEL_40;
  v15 = (struct WCM_INTERFACE_PROPERTIES *)CoTaskMemAlloc(584 * v9);
  if ( v15 )
  {
    v7 = v15;
    v16 = 1;
  }
  else
  {
    v16 = 0;
  }
  WcmInterfaceProperty = v16 == 0 ? 0x8007000E : 0;
  if ( v16 )
  {
    v17 = 0LL;
    v18 = (const struct _GUID *)**((_QWORD **)this + 23);
    v19 = v7;
    while ( v18 != *((const struct _GUID **)this + 23) )
    {
      if ( v18[6].Data4[7] )
      {
        v20 = (CWcmListener *)WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          WPP_SF__guid_(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            17LL,
            &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
            &v18[2],
            v25);
        WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                                 v20,
                                 v18 + 2,
                                 (struct _INTERFACE_PROPERTIES *)&v18[3],
                                 v19);
        if ( WcmInterfaceProperty < 0 )
          goto LABEL_41;
        ++v17;
        v19 = (struct WCM_INTERFACE_PROPERTIES *)((char *)v19 + 584);
      }
      if ( v17 >= v9 )
        break;
      if ( !v18[1].Data4[1] )
      {
        v21 = *(_QWORD *)&v18[1].Data1;
        if ( *(_BYTE *)(v21 + 25) )
        {
          for ( j = *(const struct _GUID **)v18->Data4;
                !j[1].Data4[1] && v18 == *(const struct _GUID **)&j[1].Data1;
                j = *(const struct _GUID **)j->Data4 )
          {
            v18 = j;
          }
        }
        else
        {
          j = (const struct _GUID *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v21);
        }
        v18 = j;
      }
    }
    v4 = a2;
  }
  if ( WcmInterfaceProperty >= 0 )
  {
LABEL_40:
    *v4 = v9;
    v23 = v7;
    v7 = 0LL;
    *a3 = v23;
  }
LABEL_41:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x12u,
      &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
      WcmInterfaceProperty);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)WcmInterfaceProperty;
}
