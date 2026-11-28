/*
 * XREFs of ?SetAt@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAPEAU__POSITION@@AEBW4_WCM_MEDIA_TYPE@@AEBUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AA8DC
 * Callers:
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A9BC0 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800AA200 (-_UpdatePreferredConnection@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AA3F8 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119FC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?InitHashTable@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAA_NI_N@Z @ 0x1800AAF2C (-InitHashTable@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_.c)
 *     ?GetNode@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEBAPEAVCNode@12@AEBW4_WCM_MEDIA_TYPE@@AEAI1AEAPEAV312@@Z @ 0x1800AB10C (-GetNode@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_.c)
 *     ?NewNode@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@AEAAPEAVCNode@12@AEBW4_WCM_MEDIA_TYPE@@II@Z @ 0x1800AB328 (-NewNode@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_.c)
 */

__int64 __fastcall ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::SetAt(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 Node; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  _OWORD *v9; // rcx
  __int64 v10; // rdx
  _OWORD *v11; // rcx
  __int64 v12; // rdx
  unsigned int v14; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+38h] [rbp-20h]
  __int64 v16; // [rsp+40h] [rbp-18h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  v15 = -2LL;
  Node = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetNode(
           a1,
           a2,
           (unsigned int)&v14,
           (unsigned int)&v18,
           (__int64)&v16);
  v7 = Node;
  if ( Node )
  {
    v11 = (_OWORD *)(Node + 8);
    v12 = 4LL;
    do
    {
      *v11 = *a3;
      v11[1] = a3[1];
      v11[2] = a3[2];
      v11[3] = a3[3];
      v11[4] = a3[4];
      v11[5] = a3[5];
      v11[6] = a3[6];
      v11 += 8;
      *(v11 - 1) = a3[7];
      a3 += 8;
      --v12;
    }
    while ( v12 );
    *v11 = *a3;
    v11[1] = a3[1];
    v11[2] = a3[2];
    v11[3] = a3[3];
    *((_QWORD *)v11 + 8) = *((_QWORD *)a3 + 8);
  }
  else
  {
    if ( !*(_QWORD *)a1 )
    {
      LOBYTE(v7) = 1;
      if ( !(unsigned __int8)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::InitHashTable(
                               a1,
                               *(unsigned int *)(a1 + 16),
                               v7) )
        ATL::AtlThrowImpl(-2147024882);
    }
    v8 = ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::NewNode(
           a1,
           a2,
           v14,
           (unsigned int)v18);
    v7 = v8;
    v18 = v8;
    try
    {
      v9 = (_OWORD *)(v8 + 8);
      v10 = 4LL;
      do
      {
        *v9 = *a3;
        v9[1] = a3[1];
        v9[2] = a3[2];
        v9[3] = a3[3];
        v9[4] = a3[4];
        v9[5] = a3[5];
        v9[6] = a3[6];
        v9 += 8;
        *(v9 - 1) = a3[7];
        a3 += 8;
        --v10;
      }
      while ( v10 );
      *v9 = *a3;
      v9[1] = a3[1];
      v9[2] = a3[2];
      v9[3] = a3[3];
      *((_QWORD *)v9 + 8) = *((_QWORD *)a3 + 8);
    }
    catch ( ... )
    {
      ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveAtPos(
        a1,
        v18);
      throw;
    }
  }
  return v7;
}
