/*
 * XREFs of ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010DC1C
 * Callers:
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x18010D270 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18010E034 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 *     ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x18010E294 (-_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?CreateNode@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAPEAVCNode@12@AEBW4_WCM_MEDIA_TYPE@@II@Z @ 0x18010CCC4 (-CreateNode@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MED.c)
 *     ?GetNode@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEBAPEAVCNode@12@AEBW4_WCM_MEDIA_TYPE@@AEAI1AEAPEAV312@@Z @ 0x18010CE30 (-GetNode@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_.c)
 */

__int64 __fastcall ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
        __int64 a1,
        unsigned int *a2,
        _OWORD *a3)
{
  __int64 Node; // rax
  __int64 v7; // r8
  _OWORD *v8; // rcx
  __int64 v9; // rdx
  _OWORD *v10; // rcx
  __int64 v11; // rdx
  unsigned int v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  _QWORD v15[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v14 = -2LL;
  Node = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNode(
           a1,
           a2,
           (int *)&v13,
           (unsigned int *)&v16,
           v15);
  v7 = Node;
  if ( Node )
  {
    v10 = (_OWORD *)(Node + 8);
    v11 = 4LL;
    do
    {
      *v10 = *a3;
      v10[1] = a3[1];
      v10[2] = a3[2];
      v10[3] = a3[3];
      v10[4] = a3[4];
      v10[5] = a3[5];
      v10[6] = a3[6];
      v10 += 8;
      *(v10 - 1) = a3[7];
      a3 += 8;
      --v11;
    }
    while ( v11 );
    *v10 = *a3;
    v10[1] = a3[1];
    v10[2] = a3[2];
    v10[3] = a3[3];
    *((_QWORD *)v10 + 8) = *((_QWORD *)a3 + 8);
  }
  else
  {
    v7 = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::CreateNode(
           a1,
           (__int64)a2,
           v13,
           v16);
    v16 = v7;
    v8 = (_OWORD *)(v7 + 8);
    v9 = 4LL;
    do
    {
      *v8 = *a3;
      v8[1] = a3[1];
      v8[2] = a3[2];
      v8[3] = a3[3];
      v8[4] = a3[4];
      v8[5] = a3[5];
      v8[6] = a3[6];
      v8 += 8;
      *(v8 - 1) = a3[7];
      a3 += 8;
      --v9;
    }
    while ( v9 );
    *v8 = *a3;
    v8[1] = a3[1];
    v8[2] = a3[2];
    v8[3] = a3[3];
    *((_QWORD *)v8 + 8) = *((_QWORD *)a3 + 8);
  }
  return v7;
}
