/*
 * XREFs of ?RemoveAtPos@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEAAXPEAU__POSITION@@@Z @ 0x1800AAEC4
 * Callers:
 *     _ATL::CAtlMap_enum__WCM_MEDIA_TYPE_WCM_INTERFACE_PROPERTIES_ATL::CElementTraits_enum__WCM_MEDIA_TYPE__ATL::CElementTraits_WCM_INTERFACE_PROPERTIES___::SetAt_::_1_::catch$0 @ 0x18024A017 (_ATL--CAtlMap_enum__WCM_MEDIA_TYPE_WCM_INTERFACE_PROPERTIES_ATL--CElementTraits_enum__WCM_MEDIA_.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119FC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveAtPos(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 i; // rax

  v3 = 0LL;
  if ( !a2 )
    ATL::AtlThrowImpl(-2147467259);
  v4 = (unsigned int)(*(_DWORD *)(a2 + 600) % *(_DWORD *)(a1 + 16));
  if ( a2 != *(_QWORD *)(*(_QWORD *)a1 + 8LL * (unsigned int)v4) )
  {
    v3 = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4);
    for ( i = *(_QWORD *)(v3 + 592); i != a2; i = *(_QWORD *)(i + 592) )
      v3 = i;
  }
  return ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::RemoveNode(
           a1,
           a2,
           v3);
}
