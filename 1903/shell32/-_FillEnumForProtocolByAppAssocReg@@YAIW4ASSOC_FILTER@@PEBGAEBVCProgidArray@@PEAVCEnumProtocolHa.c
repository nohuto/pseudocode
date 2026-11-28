/*
 * XREFs of ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x18025E468
 * Callers:
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18025EBA4 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z @ 0x180020280 (-SHCreateCAssocHandler@@YAJW4AHTYPE@@PEBG1PEAPEAVCAssocHandler@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z @ 0x180114180 (--$EnumeratingEdgeProtocolAssociation@AEBQEBG@DefaultAssocTelemetry@@SAXAEBQEBG@Z.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x180114884 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil@@SA_NXZ @ 0x180114CA0 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers@@@wil.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x18025C034 (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x180403D48 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1804FB3F0 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

__int64 __fastcall _FillEnumForProtocolByAppAssocReg(
        __int64 a1,
        const unsigned __int16 *a2,
        const struct CProgidArray *a3,
        struct CEnumProtocolHandlers *a4)
{
  __int16 v6; // r13
  char v7; // r12
  unsigned int v8; // esi
  BrowserReplacementVariant::Private *v9; // rcx
  __int64 v10; // rdi
  const WCHAR **v11; // rbx
  unsigned __int64 i; // rdi
  const WCHAR *v13; // rbx
  bool v15; // [rsp+30h] [rbp-50h] BYREF
  CEnumProtocolHandlers *v16; // [rsp+38h] [rbp-48h]
  const WCHAR *v17; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v18[6]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+78h] [rbp-8h] BYREF

  v16 = a4;
  v6 = a1;
  if ( (a1 & 0x2000) == 0 || (v7 = 1, !IsBrowserExtension(a2)) )
    v7 = 0;
  v8 = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_BrowserReplacementAssocHandlers>::__private_IsEnabled(a1)
    && IsBrowserReplacementFeaturePresent(v9) )
  {
    v10 = -1LL;
    v18[0] = L"http";
    v18[1] = L"https";
    v18[2] = L"microsoft-edge";
    v18[3] = L"microsoft-edge-holographic";
    v18[4] = L"ms-xbl-3d8b930f";
    v18[5] = L"read";
    do
      ++v10;
    while ( a2[v10] );
    v11 = (const WCHAR **)v18;
    while ( 1 )
    {
      v17 = *v11;
      if ( CompareStringOrdinal(a2, v10, v17, -1, 1) == 2 )
        break;
      if ( ++v11 == (const WCHAR **)&v19 )
        goto LABEL_13;
    }
    DefaultAssocTelemetry::EnumeratingEdgeProtocolAssociation<unsigned short const * const &>(&v17);
  }
LABEL_13:
  for ( i = *((_QWORD *)a3 + 1) > 1uLL; i < *((_QWORD *)a3 + 1); ++i )
  {
    if ( !v7
      || CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
           v9,
           a2,
           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8 * i),
           &v15,
           0LL) >= 0
      && v15 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
      if ( (int)SHCreateCAssocHandler(0x40u, (__int64)a2, *(_QWORD *)(*(_QWORD *)a3 + 8 * i), (CAssocHandler **)&v17) >= 0 )
      {
        v13 = v17;
        if ( ((v6 & 0x1000) == 0
           || (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)v17 + 8) + 24LL))((char *)v17 + 64))
          && (int)CEnumProtocolHandlers::AppendHandler(
                    v16,
                    (struct IAssocHandler *)((unsigned __int64)(v13 + 8) & -(__int64)(v13 != 0LL))) >= 0 )
        {
          ++v8;
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
    }
  }
  return v8;
}
