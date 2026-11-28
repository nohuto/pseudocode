/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180070F80
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F07C (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_09c37bc196e0db851aa7e7cd46cf620d___ @ 0x18006F4B4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_09c37bc196e0db851aa7e7cd46cf620d__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453___ @ 0x180071040 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ec888f3efa483e2d0fa9fdd5c6093453__.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180073468 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_13e705a0f0b75c1e2ef0da886cf9cf71___ @ 0x1800736DC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_13e705a0f0b75c1e2ef0da886cf9cf71__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d4e6380a0049dde8304ab9d249101cc9___ @ 0x180073854 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d4e6380a0049dde8304ab9d249101cc9__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d85ceb3a06aa66cd72fa21138065cf7e___ @ 0x1800765EC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d85ceb3a06aa66cd72fa21138065cf7e__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9d84f49b4867cf6337e69fe7a4c7c627___ @ 0x1804072D8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9d84f49b4867cf6337e69fe7a4c7c627__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  if ( *((_QWORD *)this + 111) )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v8 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 111))(
           *((_QWORD *)this + 111),
           &GUID_41989001_ff20_4206_bd96_efd25ec2ad59,
           &v12);
    v9 = v8;
    if ( v8 < 0 )
    {
      v11 = 3752LL;
    }
    else
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v12 + 32LL))(
             v12,
             a2,
             a3,
             a4);
      v9 = v8;
      if ( v8 >= 0 )
      {
        v9 = 0;
LABEL_5:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
        return v9;
      }
      v11 = 3754LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_5;
  }
  return 2147942421LL;
}
