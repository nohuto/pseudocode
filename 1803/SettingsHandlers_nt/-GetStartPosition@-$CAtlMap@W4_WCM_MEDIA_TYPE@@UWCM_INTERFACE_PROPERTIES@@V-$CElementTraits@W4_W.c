/*
 * XREFs of ?GetStartPosition@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBAPEAU__POSITION@@XZ @ 0x1800E3EE8
 * Callers:
 *     ?OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800E4270 (-OnInterfaceChange@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800E44B0 (-OnInterfaceRemoval@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::GetStartPosition(
        __int64 *a1)
{
  unsigned int v2; // edx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 result; // rax

  if ( !a1[1] )
    return 0LL;
  v2 = *((_DWORD *)a1 + 4);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  v4 = *a1;
  while ( 1 )
  {
    result = *(_QWORD *)(v4 + 8 * v3);
    if ( result )
      break;
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= v2 )
      return 0LL;
  }
  return result;
}
