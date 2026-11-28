/*
 * XREFs of ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x180157910
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180155530 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x180155F8C (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x180156114 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801578D4 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x1801580D4 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 */

__int64 __fastcall XMLSerializer::AddEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rbx
  const wchar_t *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v18; // [rsp+30h] [rbp-31h] BYREF
  __int64 v19; // [rsp+38h] [rbp-29h] BYREF
  __int64 v20; // [rsp+40h] [rbp-21h] BYREF
  __int64 v21; // [rsp+48h] [rbp-19h] BYREF
  __int64 v22; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v23[32]; // [rsp+58h] [rbp-9h] BYREF

  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v23, (const WCHAR **)off_180442320);
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, *(_QWORD *)(v9 + 24), &v22);
  if ( v10 >= 0 )
  {
    v20 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v22,
            &v20);
    if ( v10 >= 0 )
    {
      v10 = _CreateAndAddElementWithText(L"IG", a2, a1, v20, 0);
      if ( v10 >= 0 )
      {
        v10 = _CreateAndAddElementWithText(L"TS", a3, a1, v20, 0);
        if ( v10 >= 0 )
        {
          v10 = _CreateAndAddElementWithText(L"T", L"Event.ClientInst", a1, v20, 0);
          if ( v10 >= 0 )
          {
            if ( a5 == 1 )
            {
              v19 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
              v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      (__int64)v23,
                      (const WCHAR **)off_180442308);
              v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(
                      a1,
                      *(_QWORD *)(v11 + 24),
                      &v19);
              if ( v10 >= 0 )
              {
                v18 = 0LL;
                v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                        &v19,
                        &v18);
                if ( v10 >= 0 )
                {
                  v10 = _CreateAndAddElementWithText(L"L", a4, a1, v18, 1);
                  if ( v10 >= 0 )
                  {
                    v21 = 0LL;
                    v12 = v20;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                    v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v12 + 176LL))(
                            v12,
                            v18,
                            &v21);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            }
            else
            {
              v13 = L"DS";
              if ( a5 != 2 )
                v13 = L"D";
              v10 = _CreateAndAddElementWithText(v13, a4, a1, v20, 1);
            }
            if ( v10 >= 0 )
            {
              v18 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
              v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      (__int64)v23,
                      (const WCHAR **)off_180442328);
              v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 128LL))(
                      a1,
                      *(_QWORD *)(v14 + 24),
                      &v18);
              if ( v10 >= 0 )
              {
                v19 = 0LL;
                v15 = v18;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
                v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, 0LL, &v19);
                if ( v10 >= 0 )
                {
                  v21 = 0LL;
                  v16 = v19;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v16 + 176LL))(
                          v16,
                          v20,
                          &v21);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  return (unsigned int)v10;
}
