/*
 * XREFs of ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804CC870
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromParsingName @ 0x18008F050 (SHCreateItemFromParsingName.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CD0B4 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804CD23C (-_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall COpenSearchLocationCreator::CreateLocationFromURL(
        COpenSearchLocationCreator *this,
        HWND a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT LocationFromTemplate; // ebx
  WCHAR *v8; // rcx
  PCWSTR pszFirst; // [rsp+30h] [rbp-30h] BYREF
  struct IStream *v11; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-18h] BYREF

  ppv = 0LL;
  *a5 = 0LL;
  LocationFromTemplate = SHCreateItemFromParsingName(a3, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( LocationFromTemplate >= 0 )
  {
    pszFirst = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &pszFirst) < 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, PCWSTR *))(*(_QWORD *)ppv + 40LL))(ppv, 2147909632LL, &pszFirst) >= 0 )
      {
        if ( StrStrIW(pszFirst, L"{searchTerms}") || StrStrIW(pszFirst, L"{searchTerms?}") )
        {
          LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromTemplate(this, pszFirst, a4, a5);
        }
        else
        {
          ppbc = 0LL;
          LocationFromTemplate = CreateBindCtx(0, &ppbc);
          if ( LocationFromTemplate >= 0 )
          {
            v11 = 0LL;
            LocationFromTemplate = (*(__int64 (__fastcall **)(void *, LPBC, const GUID *, GUID *, struct IStream **))(*(_QWORD *)ppv + 24LL))(
                                     ppv,
                                     ppbc,
                                     &BHID_Storage,
                                     &GUID_0000000c_0000_0000_c000_000000000046,
                                     &v11);
            if ( LocationFromTemplate >= 0 )
              LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromStream(this, v11, a4, a5);
            if ( v11 )
              ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppbc);
        }
      }
    }
    else
    {
      v11 = 0LL;
      LocationFromTemplate = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IStream **))(*(_QWORD *)ppv + 24LL))(
                               ppv,
                               0LL,
                               &BHID_Stream,
                               &GUID_0000000c_0000_0000_c000_000000000046,
                               &v11);
      if ( LocationFromTemplate >= 0 )
        LocationFromTemplate = COpenSearchLocationCreator::_CreateLocationFromStream(this, v11, a4, a5);
      if ( v11 )
        ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
    }
    v8 = (WCHAR *)pszFirst;
    pszFirst = 0LL;
    CoTaskMemFree(v8);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)LocationFromTemplate;
}
