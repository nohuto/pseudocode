/*
 * XREFs of ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A99D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AA314 (-_UpdateforMediaType@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NW4_WCM_MEDIA_TYPE@@P.c)
 *     ?GetNextValue@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAAEAUWCM_INTERFACE_PROPERTIES@@AEAPEAU__POSITION@@@Z @ 0x1800AAB4C (-GetNextValue@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_M.c)
 *     ??$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@Z @ 0x1800AABAC (--$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@-$CSingletonHelper@UListenerCallbackEven.c)
 *     ?GetNode@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEBAPEAVCNode@12@AEBW4_WCM_MEDIA_TYPE@@AEAI1AEAPEAV312@@Z @ 0x1800AB10C (-GetNode@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_.c)
 *     ?RemoveNode@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAXPEAVCNode@12@0@Z @ 0x1800AB18C (-RemoveNode@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MED.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnInterfaceRemoval(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2)
{
  char *v2; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  bool i; // zf
  __int64 NextValue; // rax
  _OWORD *v9; // rcx
  __int64 v10; // rdx
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rax
  __int64 Node; // rax
  unsigned int v24; // ebx
  __int64 v25; // rcx
  int *v26; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  char v28; // [rsp+48h] [rbp-C0h] BYREF
  int v29; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v30[16]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v31; // [rsp+70h] [rbp-98h]
  _QWORD v32[2]; // [rsp+2A8h] [rbp+1A0h] BYREF
  unsigned int v33; // [rsp+2B8h] [rbp+1B0h] BYREF

  v2 = (char *)this + 64;
  if ( *((_QWORD *)this + 9) )
  {
    v5 = 0LL;
    if ( *((_DWORD *)this + 20) )
    {
      while ( 1 )
      {
        v6 = *(_QWORD *)(*(_QWORD *)v2 + 8 * v5);
        if ( v6 )
          break;
        v5 = (unsigned int)(v5 + 1);
        if ( (unsigned int)v5 >= *((_DWORD *)v2 + 4) )
          goto LABEL_5;
      }
    }
    else
    {
LABEL_5:
      v6 = 0LL;
    }
    v27 = v6;
    for ( i = v6 == 0; !i; i = v27 == 0 )
    {
      NextValue = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNextValue(
                    v2,
                    &v27);
      v9 = v32;
      v10 = 4LL;
      do
      {
        v11 = *(_OWORD *)NextValue;
        v12 = *(_OWORD *)(NextValue + 16);
        NextValue += 128LL;
        *v9 = v11;
        v13 = *(_OWORD *)(NextValue - 96);
        v9[1] = v12;
        v14 = *(_OWORD *)(NextValue - 80);
        v9[2] = v13;
        v15 = *(_OWORD *)(NextValue - 64);
        v9[3] = v14;
        v16 = *(_OWORD *)(NextValue - 48);
        v9[4] = v15;
        v17 = *(_OWORD *)(NextValue - 32);
        v9[5] = v16;
        v18 = *(_OWORD *)(NextValue - 16);
        v9[6] = v17;
        v9 += 8;
        *(v9 - 1) = v18;
        --v10;
      }
      while ( v10 );
      v19 = *(_OWORD *)(NextValue + 16);
      *v9 = *(_OWORD *)NextValue;
      v20 = *(_OWORD *)(NextValue + 32);
      v9[1] = v19;
      v21 = *(_OWORD *)(NextValue + 48);
      v22 = *(_QWORD *)(NextValue + 64);
      v9[2] = v20;
      v9[3] = v21;
      *((_QWORD *)v9 + 8) = v22;
      if ( v32[0] == *(_QWORD *)&a2->Data1 && v32[1] == *(_QWORD *)a2->Data4 )
      {
        v26 = 0LL;
        Node = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNode(
                 (_DWORD)v2,
                 (unsigned int)&v33,
                 (unsigned int)&v27,
                 (unsigned int)&v28,
                 (__int64)&v26);
        if ( Node )
          ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveNode(
            v2,
            Node,
            v26);
        memset_0(&v29, 0, 0x250uLL);
        v24 = v33;
        if ( (unsigned __int8)SystemSettings::DataModel::CConnectionWcmListener::_UpdateforMediaType(
                                (char *)this - 168,
                                v33,
                                v30) )
        {
          v29 = 2;
        }
        else
        {
          v31 = v24;
          v29 = 1;
        }
        v26 = &v29;
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_Notify<_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_>(
          v25,
          &v26);
        return;
      }
    }
  }
}
