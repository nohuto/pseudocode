/*
 * XREFs of ?CreateUUPSearchCriteria@WUUtil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007687C
 * Callers:
 *     ?BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z @ 0x180225C40 (-BeginSearch@CDataDeployment@@UEAAJP6AJPEAX@ZQEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180089F80 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18008A0D0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1?$CComHeapPtr@UWCM_INTERFACE_PROPERTIES@@@ATL@@QEAA@XZ @ 0x1800E3C30 (--1-$CComHeapPtr@UWCM_INTERFACE_PROPERTIES@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WUUtil::CreateUUPSearchCriteria(void *a1)
{
  int ProductEnumerator; // edi
  void *v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+60h] [rbp+18h]
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v6[1] = -2LL;
  v6[0] = 0LL;
  v9 = 0LL;
  v5 = 0LL;
  v4 = 0LL;
  v7 = 0;
  ProductEnumerator = PE_CreateProductEnumerator(v6);
  if ( ProductEnumerator >= 0 )
  {
    ProductEnumerator = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v6[0] + 24LL))(v6[0], &v9);
    if ( ProductEnumerator >= 0 )
    {
      ProductEnumerator = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, &v7);
      if ( ProductEnumerator >= 0 )
      {
        if ( v7 )
        {
          ProductEnumerator = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v9 + 32LL))(
                                v9,
                                0LL,
                                &v5);
          if ( ProductEnumerator >= 0 )
          {
            ProductEnumerator = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v5 + 24LL))(v5, &v4);
            if ( ProductEnumerator >= 0 )
            {
              try
              {
                std::wstring::assign(a1, L"(Product='");
                std::wstring::append(a1, v4);
                std::wstring::append(a1, L"' and CurrentVersionOnly=1)");
              }
              catch ( std::bad_alloc )
              {
                v8 = -2147024882;
                ProductEnumerator = -2147024882;
              }
            }
          }
        }
        else
        {
          ProductEnumerator = -2147418113;
        }
      }
    }
  }
  ATL::CComHeapPtr<WCM_INTERFACE_PROPERTIES>::~CComHeapPtr<WCM_INTERFACE_PROPERTIES>(&v4);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v6[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6[0] + 16LL))(v6[0]);
  return (unsigned int)ProductEnumerator;
}
