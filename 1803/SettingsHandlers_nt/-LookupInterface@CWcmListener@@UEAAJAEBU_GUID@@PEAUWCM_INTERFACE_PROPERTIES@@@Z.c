/*
 * XREFs of ?LookupInterface@CWcmListener@@UEAAJAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18022CC20
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18022DDB8 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18022FF84 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF__guid_ @ 0x18023053C (WPP_SF__guid_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::LookupInterface(
        CWcmListener *this,
        const struct _GUID *a2,
        struct WCM_INTERFACE_PROPERTIES *a3)
{
  CWcmListener *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int WcmInterfaceProperty; // ebx
  __int64 v11; // [rsp+20h] [rbp-28h]
  const struct _GUID *v12; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+20h] BYREF

  v11 = -2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      19LL,
      &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids,
      a2,
      -2LL);
  memset_0(a3, 0, 0x248uLL);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
    (char *)this + 184,
    &v12,
    a2);
  if ( v12 == *((const struct _GUID **)this + 23) )
  {
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) == 0 )
      goto LABEL_13;
    v8 = 20LL;
    goto LABEL_12;
  }
  if ( v12[6].Data4[7] )
  {
    WcmInterfaceProperty = CWcmListener::_GetWcmInterfaceProperty(
                             v6,
                             v12 + 2,
                             (struct _INTERFACE_PROPERTIES *)&v12[3],
                             a3);
    v7 = WPP_GLOBAL_Control;
    goto LABEL_15;
  }
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    v8 = 21LL;
LABEL_12:
    WPP_SF__guid_(*(_QWORD *)(v7 + 16), v8, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids, a2, v11);
    v7 = WPP_GLOBAL_Control;
  }
LABEL_13:
  WcmInterfaceProperty = -2147023728;
LABEL_15:
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && (*(_BYTE *)(v7 + 28) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(v7 + 16), 0x16u, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids, WcmInterfaceProperty);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return WcmInterfaceProperty;
}
