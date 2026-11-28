/*
 * XREFs of _lambda_194e84eb603eaf5986d392a0d97e9187_::operator() @ 0x1800A36B0
 * Callers:
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800A3544 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18002F050 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A37B0 (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_194e84eb603eaf5986d392a0d97e9187_::operator()(_QWORD *a1)
{
  __int64 *v1; // rax
  CListViewHost *v3; // rcx
  int ItemPosition; // eax
  unsigned int v5; // ebx
  int ImageManagerForPosition; // eax
  __int64 v8; // rdx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+48h] [rbp-30h]
  void *v11; // [rsp+50h] [rbp-28h] BYREF
  struct tagPOINT v12; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v1 = (__int64 *)a1[1];
  v12 = 0LL;
  v3 = (CListViewHost *)(*a1 + 72LL);
  v9 = *v1;
  v10 = -1;
  ItemPosition = CListViewHost::GetItemPosition(v3, (const struct tagLCITEM *)&v9, &v12);
  v5 = ItemPosition;
  if ( ItemPosition < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EDC,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ItemPosition);
    return v5;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                              (CListViewHost *)*a1,
                              &v12,
                              &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471,
                              &v11);
  v5 = ImageManagerForPosition;
  if ( ImageManagerForPosition < 0 )
  {
    v8 = 7902LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)ImageManagerForPosition);
    goto LABEL_5;
  }
  ImageManagerForPosition = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v11 + 136LL))(
                              v11,
                              *(_QWORD *)a1[1],
                              *(unsigned int *)(*(_QWORD *)a1[2] + 32LL),
                              *(unsigned int *)a1[3],
                              *(_QWORD *)(*(_QWORD *)a1[2] + 24LL),
                              *(_QWORD *)a1[2] + 56LL);
  v5 = ImageManagerForPosition;
  if ( ImageManagerForPosition < 0 )
  {
    v8 = 7903LL;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return v5;
}
