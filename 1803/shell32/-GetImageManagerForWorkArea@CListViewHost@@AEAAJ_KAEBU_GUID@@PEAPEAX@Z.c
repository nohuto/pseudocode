/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18014C364
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C26C (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca___ @ 0x180398A98 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4ce5c6338130388328a246e93dd9164a___ @ 0x180398C4C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4ce5c6338130388328a246e93dd9164a__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb___ @ 0x180398DFC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10___ @ 0x180398F80 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_99c697c978c46e62e33577a2ae8e2a10__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e___ @ 0x180399110 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___ @ 0x1803992C0 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___ @ 0x180399478 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetImageManagerForWorkArea(
        CListViewHost *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  if ( !*((_QWORD *)this + 111) )
    return 2147942421LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 111))(
         *((_QWORD *)this + 111),
         &GUID_41989001_ff20_4206_bd96_efd25ec2ad59,
         &v12);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v12 + 32LL))(
           v12,
           a2,
           a3,
           a4);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v10 = 0;
      goto LABEL_9;
    }
    v11 = 3753LL;
  }
  else
  {
    v11 = 3751LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v9);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v10;
}
