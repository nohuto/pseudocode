/*
 * XREFs of ?GetImageManagerForWorkArea@CListViewHost@@AEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18007B100
 * Callers:
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18007B05C (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2___ @ 0x180126980 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_2808dfa79c1d3e6f3528ca8598f9a6b2__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0___ @ 0x180126B80 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4b0733be2bf259134522e8c7949357f0__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_4f471e072b2a211ce46c83c6f4882145___ @ 0x180126D7C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_4f471e072b2a211ce46c83c6f4882145__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728___ @ 0x180126F78 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_55639725d496f82b6b09f3b24f767728__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408___ @ 0x180127148 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_79a06ad795ad273f713a61ae567a8408__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267___ @ 0x18012733C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9edaf70a9c627b5505dbc75a6f837267__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40___ @ 0x180127530 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_df9560a62e90a2a56855b1a807299a40__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::GetImageManagerForWorkArea(
        CListViewHost *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 113);
  if ( v7 )
  {
    v14 = 0LL;
    v8 = **v7;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    v9 = v8(v7, &GUID_41989001_ff20_4206_bd96_efd25ec2ad59, &v14);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 3754LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v14 + 32LL))(
             v14,
             a2,
             a3,
             a4);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
LABEL_5:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
        return v10;
      }
      v12 = 3756LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v9,
      v13);
    goto LABEL_5;
  }
  return 2147942421LL;
}
