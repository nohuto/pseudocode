/*
 * XREFs of _lambda_ed8f180d5af35dfbd8f560932de8af53_::operator() @ 0x18011EF94
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800A1634 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18002C990 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x1800A1F90 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA12C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_ed8f180d5af35dfbd8f560932de8af53_::operator()(_QWORD *a1)
{
  __int64 *v2; // rax
  CListViewHost *v3; // rcx
  int ItemPosition; // eax
  unsigned int v5; // ebx
  __int64 *v6; // rax
  int ImageManagerForPosition; // eax
  __int64 v8; // rdx
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  int v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  struct tagPOINT v13; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = 0LL;
  v2 = (__int64 *)a1[1];
  v3 = (CListViewHost *)(*a1 + 72LL);
  v10 = *v2;
  v11 = -1;
  ItemPosition = CListViewHost::GetItemPosition(v3, (const struct tagLCITEM *)&v10, &v13);
  v5 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v12 = 0LL;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>(&v12);
    ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                                (CListViewHost *)*a1,
                                &v13,
                                &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                                (void **)v6);
    v5 = ImageManagerForPosition;
    if ( ImageManagerForPosition >= 0 )
    {
      ImageManagerForPosition = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v12 + 136LL))(
                                  v12,
                                  *(_QWORD *)a1[1],
                                  *(unsigned int *)(*(_QWORD *)a1[2] + 32LL),
                                  *(unsigned int *)a1[3],
                                  *(_QWORD *)(*(_QWORD *)a1[2] + 24LL),
                                  *(_QWORD *)a1[2] + 56LL);
      v5 = ImageManagerForPosition;
      if ( ImageManagerForPosition >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v8 = 7900LL;
    }
    else
    {
      v8 = 7899LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ImageManagerForPosition);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    7897LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ItemPosition);
  return v5;
}
