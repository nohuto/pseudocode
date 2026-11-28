/*
 * XREFs of ??1CTransferConfirmation@@UEAA@XZ @ 0x1803B4DFC
 * Callers:
 *     ??_GCTransferConfirmation@@UEAAPEAXI@Z @ 0x1803B5150 (--_GCTransferConfirmation@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180109478 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B89D0 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 */

void __fastcall CTransferConfirmation::~CTransferConfirmation(CTransferConfirmation *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CTransferConfirmation::`vftable'{for `CAConfirmCommonDlg'};
  *((_QWORD *)this + 1) = &CTransferConfirmation::`vftable'{for `CConfirmationDlgBase'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 49);
  CTransferConfirmation::_FreeDialogSettings(this);
  v2 = (void *)*((_QWORD *)this + 52);
  if ( v2 )
    CoTaskMemFree(v2);
  `vector destructor iterator'(
    (char *)this + 288,
    48LL,
    2LL,
    (void (__fastcall *)(char *))ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  LocalFree(*((HLOCAL *)this + 27));
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  *(_QWORD *)this = &CAConfirmCommonDlg::`vftable';
}
