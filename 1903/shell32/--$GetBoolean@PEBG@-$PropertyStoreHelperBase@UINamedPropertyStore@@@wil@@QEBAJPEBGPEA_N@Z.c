/*
 * XREFs of ??$GetBoolean@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBGPEA_N@Z @ 0x1801E7B38
 * Callers:
 *     ?ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z @ 0x1801E9F4C (-ShouldSuppressGrouping@@YAHPEAUITopViewDescription@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801C03D8 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<INamedPropertyStore>::GetBoolean<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        bool *a3)
{
  int FailIf; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
             a1,
             (__int64)L"HasModifiedLocations",
             &pvar);
  if ( FailIf >= 0 )
  {
    if ( pvar.vt == 11 )
      *a3 = pvar.iVal == -1;
    else
      FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
