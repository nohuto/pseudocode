/*
 * XREFs of ?GetItemPositionInCollection@CListViewHost@@AEAAJPEAUIObjectCollection@@HPEAUtagPOINT@@@Z @ 0x18039CACC
 * Callers:
 *     _lambda_3b7d480fd89fa08eb35c269998596303_::operator() @ 0x18039A2EC (_lambda_3b7d480fd89fa08eb35c269998596303_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z @ 0x18039CA50 (-GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemPositionInCollection(
        CListViewHost *this,
        struct IObjectCollection *a2,
        __int64 a3,
        struct tagPOINT *a4)
{
  int ItemPosition; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v13 = 0LL;
  *a4 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  ItemPosition = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                   a2,
                   0LL,
                   &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                   &v13);
  v8 = ItemPosition;
  if ( ItemPosition >= 0 )
  {
    v12 = -1;
    v11 = v13;
    ItemPosition = CListViewHost::GetItemPosition(
                     (CListViewHost *)((char *)this + 72),
                     (const struct tagLCITEM *)&v11,
                     a4);
    v8 = ItemPosition;
    if ( ItemPosition >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 919LL;
  }
  else
  {
    v9 = 917LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)ItemPosition);
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return v8;
}
