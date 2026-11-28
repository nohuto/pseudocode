/*
 * XREFs of ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x1802261AC
 * Callers:
 *     ?AddUUPUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z @ 0x1800742AC (-AddUUPUpdate@CDataDeployment@@IEAAXPEAUIUpdate@@@Z.c)
 *     ?StartUUPSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180076AD8 (-StartUUPSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z @ 0x1802261D0 (-WUSearchCompleted_CB@CDataDeployment@@MEAAJPEAUIUpdateCollection@@J@Z.c)
 *     ?CreateSession@WUUtil@@YA?AV?$CComPtr@UIUpdateSession@@@ATL@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180251D70 (-CreateSession@WUUtil@@YA-AV-$CComPtr@UIUpdateSession@@@ATL@@AEBV-$basic_string@GU-$char_traits@.c)
 *     ?CreateUpdateSearcher@WUUtil@@YA?AV?$CComPtr@UIUpdateSearcher@@@ATL@@V?$CComPtr@UIUpdateSession@@@3@_N@Z @ 0x180251E44 (-CreateUpdateSearcher@WUUtil@@YA-AV-$CComPtr@UIUpdateSearcher@@@ATL@@V-$CComPtr@UIUpdateSession@.c)
 *     ?GetUpdate@WUUtil@@YA?AV?$CComPtr@UIUpdate@@@ATL@@PEAUIUpdateCollection@@J@Z @ 0x180251F2C (-GetUpdate@WUUtil@@YA-AV-$CComPtr@UIUpdate@@@ATL@@PEAUIUpdateCollection@@J@Z.c)
 *     ?GetUpdateId@WUUtil@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIUpdate@@@Z @ 0x180251FA4 (-GetUpdateId@WUUtil@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAUIUpda.c)
 *     ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x18025213C (-BeginSearch@@YA-AV-$CComPtr@UISearchJob@@@ATL@@V-$CComPtr@UIUpdateSearcher@@@2@AEBV-$basic_stri.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 */

void __fastcall THROW_HR_IF_FAILED(int a1)
{
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 < 0 )
  {
    pExceptionObject = a1;
    throw (long *)&pExceptionObject;
  }
}
