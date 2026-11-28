/*
 * XREFs of ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ @ 0x180555F60
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x18002C260 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     CSimpleHashTable_unsigned_short_const___Microsoft::Windows::FileExplorer::Banners::BannerData___CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8266abdaba3d794dd5bf8f1671642e36___ @ 0x180552164 (CSimpleHashTable_unsigned_short_const___Microsoft--Windows--FileExplorer--Banners--_ea_180552164.c)
 * Callees:
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x18002CA7C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SetPendingDeletion(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  const WCHAR *v1; // rdi
  _QWORD *v3; // rax
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v1 = &pszStart;
  if ( *((_QWORD *)this + 4) )
    v1 = (const WCHAR *)*((_QWORD *)this + 4);
  v3 = wil::details::static_lazy<BannerLogging>::get(
         (__int64)this,
         (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v3[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v3[1], 0x200000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, v1);
    TlgWrite(v4, &unk_1805F417A, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 304) = 1;
}
