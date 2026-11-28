/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumIDList@@UIQueryContinue@@UIObjectArray@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CE660
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18011B670 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationM.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICollectionEventSink@@UICollectionExternalEventSink@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18011B680 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICol_ea_18011B680.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnumIDList@@UIQueryContinue@@UIObjectArray@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x18011B690 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnu_ea_18011B690.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180122240 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISync.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x180122250 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmB_ea_180122250.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IEnumIDList,IQueryContinue,IObjectArray,CWRLObjectWithSite>::AddRef(
        __int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 52));
}
