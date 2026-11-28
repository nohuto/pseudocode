/*
 * XREFs of ?Mtc_GetLogoBackground@@YAJPEBGPEAK@Z @ 0x1803AB324
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::InternalResumeRT @ 0x1803A68A0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_b22d6920e0fe95528284ade49c00_ea_1803A68A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801540AC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801540AC.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1803BDAF8 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 */

__int64 __fastcall Mtc_GetLogoBackground(PCWSTR pszItem, unsigned int *a2)
{
  int v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  int v7; // [rsp+40h] [rbp-10h]
  void *ppv; // [rsp+70h] [rbp+20h] BYREF
  char v9; // [rsp+78h] [rbp+28h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v9, 0LL);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &ppv);
  if ( v4 >= 0 )
  {
    v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
           (__int64)&v9,
           (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
           0,
           (__int64)&PKEY_Tile_Background,
           1u);
    if ( v4 >= 0 )
    {
      v7 = 4;
      v6 = PKEY_Tile_Background;
      v4 = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v9, &v6, a2);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v9);
  return (unsigned int)v4;
}
