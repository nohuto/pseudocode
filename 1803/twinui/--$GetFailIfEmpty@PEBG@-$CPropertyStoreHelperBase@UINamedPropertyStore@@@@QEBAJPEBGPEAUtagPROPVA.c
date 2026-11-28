/*
 * XREFs of ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1803C3438
 * Callers:
 *     ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z @ 0x1802AC57C (--$GetAsBoolWithDefault@PEBG@-$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPE.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1802AF264 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803C3468 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ??$GetUInt32@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z @ 0x1803C3540 (--$GetUInt32@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        _WORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
  if ( (int)result >= 0 && !*a3 )
    return 2147943568LL;
  return result;
}
