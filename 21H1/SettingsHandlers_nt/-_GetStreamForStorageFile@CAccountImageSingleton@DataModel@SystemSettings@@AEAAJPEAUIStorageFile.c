/*
 * XREFs of ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x180175470
 * Callers:
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x18017525C (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStora.c)
 * Callees:
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_GetStreamForStorageFile(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        struct Windows::Storage::IStorageFile *a2,
        struct IStream **a3)
{
  HRESULT ValidatedStorageItem; // ebx
  LPBC v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  LPBC v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPBC ppbc; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-20h] BYREF

  v18[1] = -2LL;
  *a3 = 0LL;
  v18[0] = 0LL;
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, v18);
  if ( ValidatedStorageItem < 0 )
    goto LABEL_25;
  v17 = 0LL;
  ValidatedStorageItem = GetShellItemFromStorageItem(v18[0], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v17);
  if ( ValidatedStorageItem >= 0 )
  {
    v16 = 0LL;
    ValidatedStorageItem = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *))a2)(
                             a2,
                             &GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7,
                             &v16);
    if ( ValidatedStorageItem < 0 )
    {
LABEL_21:
      v10 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      goto LABEL_23;
    }
    ppbc = 0LL;
    v15 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 56LL))(v16, &v15) >= 0 )
    {
      ppbc = 0LL;
      ValidatedStorageItem = CreateBindCtx(0, &ppbc);
      if ( ValidatedStorageItem >= 0 )
      {
        v19[0] = 16LL;
        v19[1] = 0LL;
        ValidatedStorageItem = ((__int64 (__fastcall *)(LPBC, _QWORD *))ppbc->SetBindOptions)(ppbc, v19);
        if ( ValidatedStorageItem < 0 )
        {
          v6 = ppbc;
          ppbc = 0LL;
          if ( v6 )
            ((void (__fastcall *)(LPBC))v6->Release)(v6);
        }
      }
      if ( ValidatedStorageItem < 0 )
        goto LABEL_17;
      ValidatedStorageItem = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->RegisterObjectParam)(
                               ppbc,
                               L"StreamedFileDataRequestSync",
                               v15);
    }
    if ( ValidatedStorageItem >= 0 )
    {
      v19[0] = 0LL;
      ValidatedStorageItem = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, _QWORD *))(*(_QWORD *)v17 + 24LL))(
                               v17,
                               ppbc,
                               &BHID_Stream,
                               &GUID_0000000c_0000_0000_c000_000000000046,
                               v19);
      if ( ValidatedStorageItem < 0 )
      {
        v7 = v19[0];
      }
      else
      {
        v7 = 0LL;
        *a3 = (struct IStream *)v19[0];
      }
      if ( v7 )
      {
        v19[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
LABEL_17:
    v8 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = ppbc;
    if ( ppbc )
    {
      ppbc = 0LL;
      ((void (__fastcall *)(LPBC))v9->Release)(v9);
    }
    goto LABEL_21;
  }
LABEL_23:
  v11 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_25:
  v12 = v18[0];
  if ( v18[0] )
  {
    v18[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)ValidatedStorageItem;
}
