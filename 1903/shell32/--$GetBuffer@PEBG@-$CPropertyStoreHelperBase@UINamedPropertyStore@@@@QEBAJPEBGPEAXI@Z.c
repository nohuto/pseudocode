/*
 * XREFs of ??$GetBuffer@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAXI@Z @ 0x1803C5AA8
 * Callers:
 *     ?NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIUnknown@@PEAUFILE_PLACEHOLDER_INFORMATION@@@Z @ 0x180431A84 (-NamedPropertyStore_GetFilePlaceholderInformation@FilePlaceholderHelper@Internal@Windows@@YAJPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801C03D8 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?GetBuffer@CPropVariant@@QEBAJPEAXI@Z @ 0x1803C7220 (-GetBuffer@CPropVariant@@QEBAJPEAXI@Z.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetBuffer<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        void *a3)
{
  int FailIf; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
             a1,
             (__int64)L"PlaceholderFileInformation",
             &pvar);
  if ( FailIf < 0 )
    memset_0(a3, 0, 0x20uLL);
  else
    FailIf = CPropVariant::GetBuffer((CPropVariant *)&pvar, a3, 0x20u);
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
