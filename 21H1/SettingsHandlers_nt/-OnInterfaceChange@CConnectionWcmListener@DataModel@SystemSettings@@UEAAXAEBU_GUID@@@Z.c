/*
 * XREFs of ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A86F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A8F28 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A9168 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A940C (-SetAt@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_TY.c)
 *     ?GetNextValue@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAAEAUWCM_INTERFACE_PROPERTIES@@AEAPEAU__POSITION@@@Z @ 0x1800A967C (-GetNextValue@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_M.c)
 *     ??$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@Z @ 0x1800A96DC (--$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@-$CSingletonHelper@UListenerCallbackEven.c)
 *     ?GetNode@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEBAPEAVCNode@12@AEBW4_WCM_MEDIA_TYPE@@AEAI1AEAPEAV312@@Z @ 0x1800A9C3C (-GetNode@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_.c)
 *     ?RemoveNode@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAXPEAVCNode@12@0@Z @ 0x1800A9CBC (-RemoveNode@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MED.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnInterfaceChange(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2)
{
  const struct _GUID *v2; // r14
  SystemSettings::DataModel::CConnectionWcmListener *v3; // rdi
  __int64 v4; // rcx
  SystemSettings::DataModel::CConnectionWcmListener *v5; // rcx
  char v6; // si
  _RTL_CRITICAL_SECTION *v7; // rbx
  unsigned __int64 v8; // rcx
  __int64 v9; // rax
  _OWORD *NextValue; // rax
  __int64 v11; // rdx
  __int64 Node; // rax
  int *v13; // [rsp+38h] [rbp-500h] BYREF
  __int64 v14; // [rsp+40h] [rbp-4F8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-4F0h] BYREF
  char v16; // [rsp+50h] [rbp-4E8h] BYREF
  char v17; // [rsp+54h] [rbp-4E4h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+58h] [rbp-4E0h]
  const struct _GUID *v19; // [rsp+60h] [rbp-4D8h]
  __int64 v20; // [rsp+68h] [rbp-4D0h]
  int v21; // [rsp+70h] [rbp-4C8h] BYREF
  _BYTE v22[16]; // [rsp+78h] [rbp-4C0h] BYREF
  _DWORD v23[142]; // [rsp+88h] [rbp-4B0h] BYREF
  _QWORD v24[2]; // [rsp+2C0h] [rbp-278h] BYREF
  int v25; // [rsp+2D0h] [rbp-268h] BYREF
  ATL::CAtlException *v26; // [rsp+510h] [rbp-28h] BYREF

  v20 = -2LL;
  v2 = a2;
  v3 = this;
  v13 = (int *)this;
  v19 = a2;
  v4 = *((_QWORD *)this + 2);
  if ( v4 && (*(int (__fastcall **)(__int64, const struct _GUID *, _BYTE *))(*(_QWORD *)v4 + 80LL))(v4, a2, v22) >= 0 )
  {
    SystemSettings::DataModel::CConnectionWcmListener::_SetConnectionName(v5, (struct WCM_INTERFACE_PROPERTIES *)v22);
    v6 = 0;
    v7 = (_RTL_CRITICAL_SECTION *)((char *)v3 + 24);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 24));
    v18 = (_RTL_CRITICAL_SECTION *)((char *)v3 + 24);
    if ( *((_QWORD *)v3 + 9) && (v8 = 0LL, *((_DWORD *)v3 + 20)) )
    {
      while ( 1 )
      {
        v9 = *(_QWORD *)(*((_QWORD *)v3 + 8) + 8 * v8);
        if ( v9 )
          break;
        v8 = (unsigned int)(v8 + 1);
        if ( (unsigned int)v8 >= *((_DWORD *)v3 + 20) )
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      v9 = 0LL;
    }
    v14 = v9;
    while ( v14 )
    {
      NextValue = (_OWORD *)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNextValue(
                              (char *)v3 + 64,
                              &v14);
      v8 = (unsigned __int64)v24;
      v11 = 4LL;
      do
      {
        *(_OWORD *)v8 = *NextValue;
        *(_OWORD *)(v8 + 16) = NextValue[1];
        *(_OWORD *)(v8 + 32) = NextValue[2];
        *(_OWORD *)(v8 + 48) = NextValue[3];
        *(_OWORD *)(v8 + 64) = NextValue[4];
        *(_OWORD *)(v8 + 80) = NextValue[5];
        *(_OWORD *)(v8 + 96) = NextValue[6];
        v8 += 128LL;
        *(_OWORD *)(v8 - 16) = NextValue[7];
        NextValue += 8;
        --v11;
      }
      while ( v11 );
      *(_OWORD *)v8 = *NextValue;
      *(_OWORD *)(v8 + 16) = NextValue[1];
      *(_OWORD *)(v8 + 32) = NextValue[2];
      *(_OWORD *)(v8 + 48) = NextValue[3];
      *(_QWORD *)(v8 + 64) = *((_QWORD *)NextValue + 8);
      if ( v24[0] == *(_QWORD *)&v2->Data1 && v24[1] == *(_QWORD *)v2->Data4 )
      {
        if ( v25 != v23[0] )
        {
          v15 = 0LL;
          Node = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNode(
                   (int)v3 + 64,
                   (unsigned int)&v25,
                   (unsigned int)&v17,
                   (unsigned int)&v16,
                   (__int64)&v15);
          if ( Node )
            ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveNode(
              (char *)v3 + 64,
              Node,
              v15);
        }
        try
        {
          ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
            (char *)v3 + 64,
            v23,
            v22);
          v6 = 1;
        }
        catch ( ATL::CAtlException *v26 )
        {
          v6 = 1;
          v7 = v18;
          v2 = v19;
          v3 = (SystemSettings::DataModel::CConnectionWcmListener *)v13;
          continue;
        }
      }
    }
    if ( v6
      || SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
           (SystemSettings::DataModel::CConnectionWcmListener *)((char *)v3 - 168),
           v2,
           (struct WCM_INTERFACE_PROPERTIES *)v22) )
    {
      v21 = 2;
      v13 = &v21;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_Notify<_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_>(
        v8,
        &v13);
    }
    if ( v7 )
      LeaveCriticalSection(v7);
  }
}
