/*
 * XREFs of WPP_SF_qddd @ 0x1803B249C
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803AA8C0 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 *     ?OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1803AC530 (-OnCollectionChanged@CObservableItemCollectionSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x1803AC5D0 (-OnGetCountDone@CObservableItemCollectionSink@@UEAAJIW4tagCOUNT_TYPE@@J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_qddd(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+70h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_b8f78e8e61693653ded2c97d631de985_Traceguids, a2, &v5);
}
