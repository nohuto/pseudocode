/*
 * XREFs of ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18020025C
 * Callers:
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x1801FE0E0 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ??B?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBA_NXZ @ 0x18001E3C4 (--B-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibra.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801E3E60 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x1801E4124 (WPP_SF_dD.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801FE3FC (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180200774 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18020139C (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     ?reset@?$unique_ptr@U_WCM_WNF_INTERFACE_LIST@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x180201554 (-reset@-$unique_ptr@U_WCM_WNF_INTERFACE_LIST@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YA.c)
 *     WPP_SF_LLLL @ 0x180201854 (WPP_SF_LLLL.c)
 *     WPP_SF__guid_ @ 0x180201A08 (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x180201A94 (WPP_SF__guid_DD.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_UpdateMap(CWcmListener *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  NTSTATUS WnfStateData; // eax
  NTSTATUS v4; // edi
  __int64 v5; // rbx
  unsigned int *v6; // rdi
  NTSTATUS v7; // eax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned int *v11; // rdi
  __int64 v12; // r12
  NTSTATUS v13; // eax
  int v14; // esi
  __int64 v15; // rdx
  USHORT v16; // dx
  PVOID Buffer; // [rsp+28h] [rbp-E0h]
  PVOID Buffera; // [rsp+28h] [rbp-E0h]
  PVOID Bufferb; // [rsp+28h] [rbp-E0h]
  ULONG ChangeStamp[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int *v22; // [rsp+58h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION *v23[2]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v24[8]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v25[608]; // [rsp+78h] [rbp-90h] BYREF

  v23[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  ChangeStamp[0] = 0;
  v22 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v23[0] = v2;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
  WnfStateData = NtQueryWnfStateData(&WNF_WCM_INTERFACE_LIST, 0LL, 0LL, &ChangeStamp[1], 0LL, ChangeStamp);
  v4 = WnfStateData;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    LODWORD(Buffer) = ChangeStamp[0];
    WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x28u, ChangeStamp[0], WnfStateData, Buffer);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v4 != -1073741789 || ChangeStamp[0] < 0x3C )
  {
    if ( (_UNKNOWN *)v5 == &WPP_GLOBAL_Control )
      goto LABEL_65;
    if ( (*(_BYTE *)(v5 + 28) & 1) == 0 )
      goto LABEL_62;
    v16 = 52;
    goto LABEL_60;
  }
  v6 = (unsigned int *)CoTaskMemAlloc(ChangeStamp[0]);
  v21 = 0LL;
  v22 = v6;
  wistd::unique_ptr<_WCM_WNF_INTERFACE_LIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v21,
    0LL);
  if ( !wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::operator bool(&v22) )
  {
    v5 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_65;
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_62;
    v16 = 51;
LABEL_60:
    WPP_SF_(*(_QWORD *)(v5 + 16), v16, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
    goto LABEL_61;
  }
  memset_0(v6, 0, ChangeStamp[0]);
  v7 = NtQueryWnfStateData(&WNF_WCM_INTERFACE_LIST, 0LL, 0LL, &ChangeStamp[1], v6, ChangeStamp);
  v8 = ChangeStamp[0];
  if ( v7 >= 0 && ChangeStamp[0] >= 0x3C )
  {
    v9 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      {
        LODWORD(Buffera) = ChangeStamp[0];
        WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x29u, ChangeStamp[0], v7, Buffera);
        v9 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control )
      {
        if ( (*(_BYTE *)(v9 + 28) & 4) != 0 )
        {
          WPP_SF__guid_(*(_QWORD *)(v9 + 16), 42LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v6);
          v9 = WPP_GLOBAL_Control;
        }
        if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 4) != 0 )
          WPP_SF_LLLL(*(_QWORD *)(v9 + 16), 43LL, v8, v6[4], v6[5], v6[6], v6[7]);
      }
    }
    *(_OWORD *)((char *)this + 236) = *((_OWORD *)v6 + 1);
    *(_OWORD *)((char *)this + 252) = *(_OWORD *)v6;
    v10 = v6[8];
    v5 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      LODWORD(Buffera) = *((_QWORD *)this + 24);
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Cu, v8, v10, Buffera);
      v5 = WPP_GLOBAL_Control;
    }
    if ( (_DWORD)v10 )
    {
      v11 = v6 + 9;
      v12 = v10;
      while ( 1 )
      {
        if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
          WPP_SF__guid_DD(*(_QWORD *)(v5 + 16), 45LL, v8, v11, v11[4], v11[5]);
        ChangeStamp[0] = 604;
        v13 = NtQueryWnfStateData((PCWNF_STATE_NAME)v11 + 2, 0LL, 0LL, &ChangeStamp[1], v25, ChangeStamp);
        v14 = v13;
        v5 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        {
          LODWORD(Bufferb) = ChangeStamp[0];
          WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Eu, v8, v13, Bufferb);
          v5 = WPP_GLOBAL_Control;
        }
        if ( v14 < 0 || ChangeStamp[0] < 0x25C )
        {
          if ( (_UNKNOWN *)v5 == &WPP_GLOBAL_Control || (*(_BYTE *)(v5 + 28) & 1) == 0 )
            goto LABEL_49;
          WPP_SF_(*(_QWORD *)(v5 + 16), 0x31u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
          goto LABEL_48;
        }
        std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
          (char *)this + 184,
          &v21,
          v11);
        v15 = v21;
        if ( v21 != *((_QWORD *)this + 23) )
          goto LABEL_35;
        if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
          WPP_SF__guid_(*(_QWORD *)(v5 + 16), 47LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v11);
        if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                    this,
                    (_RTL_BALANCED_LINKS *)v11,
                    *(WNF_STATE_NAME *)(v11 + 4)) >= 0 )
          break;
        v5 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
          goto LABEL_49;
        WPP_SF__guid_(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          48LL,
          &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
          v11);
LABEL_48:
        v5 = WPP_GLOBAL_Control;
LABEL_49:
        v11 += 6;
        if ( !--v12 )
          goto LABEL_62;
      }
      v15 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
                         (char *)this + 184,
                         v24,
                         v11);
      v21 = v15;
      if ( v15 == *((_QWORD *)this + 23) )
        goto LABEL_48;
LABEL_35:
      CWcmListener::_UpdateNetworkInterfaceMapEntry(this, v15, v25);
      goto LABEL_48;
    }
    goto LABEL_62;
  }
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_65;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    LODWORD(Buffera) = ChangeStamp[0];
    WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x32u, ChangeStamp[0], v7, Buffera);
LABEL_61:
    v5 = WPP_GLOBAL_Control;
  }
LABEL_62:
  if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v5 + 16), 0x35u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
LABEL_65:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v23);
  wistd::unique_ptr<_WCM_WNF_INTERFACE_LIST,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v22,
    0LL);
}
