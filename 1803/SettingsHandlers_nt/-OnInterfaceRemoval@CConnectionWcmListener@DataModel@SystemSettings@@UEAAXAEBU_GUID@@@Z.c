/*
 * XREFs of ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800E44B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___ @ 0x1800E3A4C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--ListenerCallbackEventData.c)
 *     ?GetNextValue@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAAEAUWCM_INTERFACE_PROPERTIES@@AEAPEAU__POSITION@@@Z @ 0x1800E3E14 (-GetNextValue@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_M.c)
 *     ?GetStartPosition@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBAPEAU__POSITION@@XZ @ 0x1800E3EE8 (-GetStartPosition@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_W.c)
 *     ?RemoveKey@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAA_NAEBW4_WCM_MEDIA_TYPE@@@Z @ 0x1800E4AF8 (-RemoveKey@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDI.c)
 *     ?_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800E52B0 (-_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@P.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnInterfaceRemoval(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2)
{
  char *v2; // rbx
  __int64 NextValue; // rax
  _OWORD *v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // ebx
  RTL_SRWLOCK *v22; // rcx
  _OWORD *v23[2]; // [rsp+28h] [rbp-E0h] BYREF
  int v24; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v25[16]; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+50h] [rbp-B8h]
  _QWORD v27[2]; // [rsp+288h] [rbp+180h] BYREF
  _DWORD v28[144]; // [rsp+298h] [rbp+190h] BYREF

  v2 = (char *)this + 64;
  v23[0] = (_OWORD *)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetStartPosition((__int64 *)this + 8);
  if ( v23[0] )
  {
    while ( 1 )
    {
      NextValue = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNextValue(
                    (__int64)v2,
                    (__int64 *)v23);
      v6 = v27;
      v7 = 4LL;
      do
      {
        v8 = *(_OWORD *)NextValue;
        v9 = *(_OWORD *)(NextValue + 16);
        NextValue += 128LL;
        *v6 = v8;
        v10 = *(_OWORD *)(NextValue - 96);
        v6[1] = v9;
        v11 = *(_OWORD *)(NextValue - 80);
        v6[2] = v10;
        v12 = *(_OWORD *)(NextValue - 64);
        v6[3] = v11;
        v13 = *(_OWORD *)(NextValue - 48);
        v6[4] = v12;
        v14 = *(_OWORD *)(NextValue - 32);
        v6[5] = v13;
        v15 = *(_OWORD *)(NextValue - 16);
        v6[6] = v14;
        v6 += 8;
        *(v6 - 1) = v15;
        --v7;
      }
      while ( v7 );
      v16 = *(_OWORD *)(NextValue + 16);
      *v6 = *(_OWORD *)NextValue;
      v17 = *(_OWORD *)(NextValue + 32);
      v6[1] = v16;
      v18 = *(_OWORD *)(NextValue + 48);
      v19 = *(_QWORD *)(NextValue + 64);
      v6[2] = v17;
      v6[3] = v18;
      *((_QWORD *)v6 + 8) = v19;
      v20 = v27[0] - *(_QWORD *)&a2->Data1;
      if ( v27[0] == *(_QWORD *)&a2->Data1 )
        v20 = v27[1] - *(_QWORD *)a2->Data4;
      if ( !v20 )
        break;
      if ( !v23[0] )
        return;
    }
    ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveKey(
      v2,
      v28);
    memset_0(&v24, 0, 0x250uLL);
    v21 = v28[0];
    if ( (unsigned __int8)SystemSettings::DataModel::CConnectionWcmListener::_UpdateforMediaType(
                            (char *)this - 168,
                            v28[0],
                            v25) )
    {
      v24 = 2;
    }
    else
    {
      v26 = v21;
      v24 = 1;
    }
    v23[0] = &v24;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___(
      v22,
      v23);
  }
}
