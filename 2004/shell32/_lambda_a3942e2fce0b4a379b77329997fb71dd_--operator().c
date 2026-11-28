/*
 * XREFs of _lambda_a3942e2fce0b4a379b77329997fb71dd_::operator() @ 0x1801280F8
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007E190 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z @ 0x18007B05C (-GetImageManagerForPosition@CListViewHost@@AEAAJAEBUtagPOINT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x18007D980 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a3942e2fce0b4a379b77329997fb71dd_::operator()(unsigned int **a1)
{
  int ItemPosition; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  CListViewHost *v6; // rbx
  int ImageManagerForPosition; // eax
  unsigned int v8; // edi
  int v9; // eax
  void *v10; // [rsp+20h] [rbp-28h] BYREF
  struct tagPOINT v11; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  ItemPosition = CListViewHost::GetItemPosition((CListViewHost *)(*a1 + 4), *a1[1], &v11);
  v3 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v10 = 0LL;
    v6 = (CListViewHost *)*a1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    ImageManagerForPosition = CListViewHost::GetImageManagerForPosition(
                                v6,
                                &v11,
                                &GUID_f845e7a1_70e0_4762_9f33_0dd705565347,
                                &v10);
    v8 = ImageManagerForPosition;
    if ( ImageManagerForPosition >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v10 + 24LL))(
             v10,
             *(_QWORD *)a1[2],
             a1[3]);
      v4 = v9;
      if ( v9 >= 0 )
        v4 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x708,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v9);
    }
    else
    {
      v4 = -2147024875;
      if ( ImageManagerForPosition != -2147024875 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x707,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)ImageManagerForPosition);
        v4 = v8;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  }
  else
  {
    v4 = -2147024875;
    if ( ItemPosition != -2147024875 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x703,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)ItemPosition);
      return v3;
    }
  }
  return v4;
}
