/*
 * XREFs of ?BeginSearch@@YA?AV?$CComPtr@UISearchJob@@@ATL@@V?$CComPtr@UIUpdateSearcher@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CComPtr@VCSearchCompletedCallback@@@2@@Z @ 0x18025213C
 * Callers:
 *     ?StartUUPSearch@CUpdateSearcher@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$function@$$A6AXAEAV?$CComPtr@UIUpdateCollection@@@ATL@@J@Z@3@W4SEARCH_TYPE@1@@Z @ 0x180076AD8 (-StartUUPSearch@CUpdateSearcher@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z @ 0x1800BE844 (--4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z.c)
 *     ?THROW_HR_IF_FAILED@@YAXJ@Z @ 0x1802261AC (-THROW_HR_IF_FAILED@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall BeginSearch(_QWORD *a1, _QWORD *a2, const OLECHAR *a3, _QWORD *a4)
{
  int v8; // eax
  int v10; // [rsp+34h] [rbp-74h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-70h] BYREF
  VARIANTARG v12; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+58h] [rbp-50h]
  ATL::CAtlException *v14; // [rsp+60h] [rbp-48h] BYREF
  VARIANTARG v15; // [rsp+70h] [rbp-38h] BYREF

  v13 = -2LL;
  *a1 = 0LL;
  VariantInit(&v12);
  v12.lVal = -2147352572;
  v12.vt = 10;
  bstrString = 0LL;
  try
  {
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(const OLECHAR **)a3;
    ATL::CComBSTR::operator=(&bstrString, a3);
  }
  catch ( ATL::CAtlException *v14 )
  {
    v10 = *(_DWORD *)v14;
    throw (long *)&v10;
  }
  v15 = v12;
  v8 = (*(__int64 (__fastcall **)(_QWORD, BSTR, _QWORD, VARIANTARG *, _QWORD *))(*(_QWORD *)*a2 + 120LL))(
         *a2,
         bstrString,
         *a4,
         &v15,
         a1);
  THROW_HR_IF_FAILED(v8);
  SysFreeString(bstrString);
  if ( *a2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
  if ( *a4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 16LL))(*a4);
  return a1;
}
