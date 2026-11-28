/*
 * XREFs of ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802A6458
 * Callers:
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x1802A53E0 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802A5500 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802A6120 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802A4DC8 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x1802A5E48 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 */

void __fastcall CRearrangeBehavior::_RaiseUiaDragEvents(CRearrangeBehavior *this, EVENTID a2)
{
  IRawElementProviderSimple *v4; // r8
  __int64 v5; // rcx
  int v6; // [rsp+20h] [rbp-40h] BYREF
  __int16 v7; // [rsp+28h] [rbp-38h]
  __int16 v8; // [rsp+30h] [rbp-30h]
  __int16 v9; // [rsp+40h] [rbp-20h]
  __int16 v10; // [rsp+48h] [rbp-18h]
  IRawElementProviderSimple *pProvider; // [rsp+70h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 130) )
  {
    memset_0(&v6, 0, 0x38uLL);
    v6 = 30138;
    v7 = 11;
    v9 = 11;
    if ( *((_BYTE *)this + 49) )
    {
      v8 = 0;
      v10 = -1;
    }
    else
    {
      v8 = -1;
      v10 = 0;
    }
    RaiseUiaPropertyChangedEvents(*((struct DirectUI::Element **)this + 5), (const struct UiaChangedProperty *)&v6, v4);
    v5 = *((_QWORD *)this + 5);
    pProvider = 0LL;
    if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(v5, (__int64)&pProvider) >= 0 )
      UiaRaiseAutomationEvent(pProvider, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
  }
}
