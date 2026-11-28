/*
 * XREFs of ?CreateFilePlaceholderStreamResolver@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIPropertyStore@@PEBGPEAPEAUIFilePlaceholderStreamResolver@@@Z @ 0x1804308F8
 * Callers:
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x1803C6184 (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800168A0 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801BFC38 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z @ 0x1801ECA18 (-GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x1802637E0 (SHExtCoCreateInstanceCheckCategory.c)
 *     ?_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z @ 0x1804326E0 (-_VerifyFilePlaceholderLocation@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateFilePlaceholderStreamResolver(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _GUID *a2,
        unsigned __int16 *a3,
        struct IFilePlaceholderStreamResolver **a4)
{
  int FailIf; // ebx
  const unsigned __int16 *v8; // r8
  LPVOID v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  struct _GUID v12; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp-20h] BYREF

  *(_QWORD *)a3 = 0LL;
  v11 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  FailIf = (**(__int64 (__fastcall ***)(Windows::Internal::FilePlaceholderHelper *, GUID *, __int64 *))this)(
             this,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &v11);
  if ( FailIf >= 0 )
  {
    pvar.vt = 0;
    v12 = GUID_NULL;
    FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
               &v11,
               (__int64)L"PlaceholderResolverCLSID",
               &pvar);
    if ( FailIf >= 0 )
      FailIf = CPropVariant::GetAsCLSID(&pvar, &v12);
    PropVariantClear(&pvar);
    if ( FailIf >= 0 )
    {
      FailIf = Windows::Internal::FilePlaceholderHelper::_VerifyFilePlaceholderLocation(
                 (Windows::Internal::FilePlaceholderHelper *)&v12,
                 a2,
                 v8);
      if ( FailIf >= 0 )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
        FailIf = SHExtCoCreateInstanceCheckCategory(
                   &v12,
                   &CATID_FilePlaceholderStreamResolver,
                   0LL,
                   0x405u,
                   0,
                   &GUID_cedcbd91_e5ac_4a58_8bec_f6049ef73c41,
                   &v10);
        if ( FailIf >= 0 )
        {
          FailIf = (*(__int64 (__fastcall **)(LPVOID, Windows::Internal::FilePlaceholderHelper *, const struct _GUID *))(*(_QWORD *)v10 + 24LL))(
                     v10,
                     this,
                     a2);
          if ( FailIf >= 0 )
          {
            *(_QWORD *)a3 = v10;
            v10 = 0LL;
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
      }
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v11);
  return (unsigned int)FailIf;
}
