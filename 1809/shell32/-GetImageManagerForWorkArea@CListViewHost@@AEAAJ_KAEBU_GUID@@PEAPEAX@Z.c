/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18002CA64
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C990 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800989B8 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb___ @ 0x180098BF4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9139d69c8d4ff8eb2c38a8e00874eafb__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca___ @ 0x180098D70 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_25c7d140dba64b06f78310363dcb67ca__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_667db38336f70ebbe21cfee675859dcb___ @ 0x180098EFC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_667db38336f70ebbe21cfee675859dcb__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d___ @ 0x18009E57C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d600443c455bf7a4ea5e87b8de33b41d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c___ @ 0x18009F19C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d1882ed0073de89b4d57bfc903357a1c__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e___ @ 0x180407C78 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_b0ad864c2d20c781fe765b1ed3218d9e__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::GetImageManagerForWorkArea(
        CListViewHost *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  if ( *((_QWORD *)this + 111) )
  {
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 111))(
           *((_QWORD *)this + 111),
           &GUID_41989001_ff20_4206_bd96_efd25ec2ad59,
           &v13);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 3751LL;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL))(
             v13,
             a2,
             a3,
             a4);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v9 = 0;
LABEL_5:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        return v9;
      }
      v11 = 3753LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8,
      v12);
    goto LABEL_5;
  }
  return 2147942421LL;
}
