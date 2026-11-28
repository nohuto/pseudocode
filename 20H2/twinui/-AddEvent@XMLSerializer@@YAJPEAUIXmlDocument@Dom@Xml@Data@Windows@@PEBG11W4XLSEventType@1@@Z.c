/*
 * XREFs of ?AddEvent@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4XLSEventType@1@@Z @ 0x1801AD0EC
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1801AA430 (-_AddErrorEventToXml@CUploadQueueManager@@AEAAJPEBUERROR_QUEUE_ENTRY@@PEAUIXmlDocument@Dom@Xml@D.c)
 *     ?_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801AAF58 (-_FlushDefaultXLSQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEA.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801AB0FC (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801AD0A8 (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ?_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@W4ElementTextType@@@Z @ 0x1801AD8E0 (-_CreateAndAddElementWithText@@YAJPEBG0PEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUIXmlNode@2345@.c)
 */

__int64 __fastcall XMLSerializer::AddEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  int v11; // ebx
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  __int64 v14; // rbx
  const wchar_t *v15; // rcx
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int64 v21; // [rsp+30h] [rbp-31h] BYREF
  __int64 v22; // [rsp+38h] [rbp-29h] BYREF
  __int64 v23; // [rsp+40h] [rbp-21h] BYREF
  __int64 v24; // [rsp+48h] [rbp-19h] BYREF
  __int64 v25; // [rsp+50h] [rbp-11h] BYREF
  HSTRING_HEADER v26; // [rsp+58h] [rbp-9h] BYREF

  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)off_1804749B0, v9);
  v11 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a1 + 72LL))(
          a1,
          v10[1].Reserved.Reserved1,
          &v25);
  if ( v11 >= 0 )
  {
    v23 = 0LL;
    v11 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
            &v25,
            &v23);
    if ( v11 >= 0 )
    {
      v11 = _CreateAndAddElementWithText(L"IG", a2, a1, v23, 0);
      if ( v11 >= 0 )
      {
        v11 = _CreateAndAddElementWithText(L"TS", a3, a1, v23, 0);
        if ( v11 >= 0 )
        {
          v11 = _CreateAndAddElementWithText(L"T", L"Event.ClientInst", a1, v23, 0);
          if ( v11 >= 0 )
          {
            if ( a5 == 1 )
            {
              v22 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &v26,
                      (const WCHAR **)off_1804749A8,
                      v12);
              v11 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a1 + 72LL))(
                      a1,
                      v13[1].Reserved.Reserved1,
                      &v22);
              if ( v11 >= 0 )
              {
                v21 = 0LL;
                v11 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement>::As<Windows::Data::Xml::Dom::IXmlNode>(
                        &v22,
                        &v21);
                if ( v11 >= 0 )
                {
                  v11 = _CreateAndAddElementWithText(L"L", a4, a1, v21, 1);
                  if ( v11 >= 0 )
                  {
                    v24 = 0LL;
                    v14 = v23;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 176LL))(
                            v14,
                            v21,
                            &v24);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
            }
            else
            {
              v15 = L"DS";
              if ( a5 != 2 )
                v15 = L"D";
              v11 = _CreateAndAddElementWithText(v15, a4, a1, v23, 1);
            }
            if ( v11 >= 0 )
            {
              v21 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &v26,
                      (const WCHAR **)&off_1804749D0,
                      v16);
              v11 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a1 + 128LL))(
                      a1,
                      v17[1].Reserved.Reserved1,
                      &v21);
              if ( v11 >= 0 )
              {
                v22 = 0LL;
                v18 = v21;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 56LL))(v18, 0LL, &v22);
                if ( v11 >= 0 )
                {
                  v24 = 0LL;
                  v19 = v22;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v19 + 176LL))(
                          v19,
                          v23,
                          &v24);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  return (unsigned int)v11;
}
