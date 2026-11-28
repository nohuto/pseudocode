/*
 * XREFs of ?GetInterfaceList@CWcmListener@@UEAAJPEA_KPEAPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18022C8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x18006EDE8 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18022DDB8 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     WPP_SF__guid_ @ 0x18023053C (WPP_SF__guid_.c)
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
  __int64 v12; // rcx
  __int64 i; // rcx
  struct WCM_INTERFACE_PROPERTIES *v14; // rax
  char v15; // cl
  unsigned __int64 v16; // r14
  const struct _GUID *v17; // rbx
  struct WCM_INTERFACE_PROPERTIES *v18; // r15
  CWcmListener *v19; // rcx
  __int64 v20; // rcx
  const struct _GUID *j; // rax
  struct WCM_INTERFACE_PROPERTIES *v22; // rax
  __int64 v24; // [rsp+20h] [rbp-48h]
  _RTL_CRITICAL_SECTION *v26; // [rsp+80h] [rbp+18h] BYREF

  v24 = -2LL;
  v4 = a2;
  *a2 = 0LL;
  *a3 = 0LL;
  WcmInterfaceProperty = 0;
  v7 = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v26 = v8;
  v9 = 0LL;
  v10 = (_QWORD *)*((_QWORD *)this + 23);
  v11 = (_QWORD *)*v10;
  while ( v11 != v10 )
  {
    if ( *((_BYTE *)v11 + 111) )
      ++v9;
    if ( !*((_BYTE *)v11 + 25) )
    {
      v12 = v11[2];
      if ( *(_BYTE *)(v12 + 25) )
      {
        for ( i = v11[1]; !*(_BYTE *)(i + 25) && v11 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
          v11 = (_QWORD *)i;
        v11 = (_QWORD *)i;
      }
      else
      {
        v11 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v12);
      }
    }
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x10u, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids, v9);
  if ( !v9 )
    goto LABEL_40;
  v14 = (struct WCM_INTERFACE_PROPERTIES *)CoTaskMemAlloc(584 * v9);
  if ( v14 )
  {
    v7 = v14;
    v15 = 0;
  }
  else
  {
    v15 = 1;
  }
  WcmInterfaceProperty = v15 != 0 ? 0x8007000E : 0;
  if ( !v15 )
  {
    v16 = 0LL;
    v17 = (const struct _GUID *)**((_QWORD **)this + 23);
    v18 = v7;
    while ( v17 != *((const struct _GUID **)this + 23) )
    {
      if ( v17[6].Data4[7] )
      {
        v19 = (CWcmListener *)WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          WPP_SF__guid_(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            17LL,
            &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids,
            &v17[2],
            v24);
        WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                                 v19,
                                 v17 + 2,
                                 (struct _INTERFACE_PROPERTIES *)&v17[3],
                                 v18);
        if ( WcmInterfaceProperty < 0 )
          goto LABEL_41;
        ++v16;
        v18 = (struct WCM_INTERFACE_PROPERTIES *)((char *)v18 + 584);
      }
      if ( v16 >= v9 )
        break;
      if ( !v17[1].Data4[1] )
      {
        v20 = *(_QWORD *)&v17[1].Data1;
        if ( *(_BYTE *)(v20 + 25) )
        {
          for ( j = *(const struct _GUID **)v17->Data4;
                !j[1].Data4[1] && v17 == *(const struct _GUID **)&j[1].Data1;
                j = *(const struct _GUID **)j->Data4 )
          {
            v17 = j;
          }
        }
        else
        {
          j = (const struct _GUID *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v20);
        }
        v17 = j;
      }
    }
    v4 = a2;
  }
  if ( WcmInterfaceProperty >= 0 )
  {
LABEL_40:
    *v4 = v9;
    v22 = v7;
    v7 = 0LL;
    *a3 = v22;
  }
LABEL_41:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x12u,
      &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids,
      WcmInterfaceProperty);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v26);
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)WcmInterfaceProperty;
}
