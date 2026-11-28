/*
 * XREFs of ?GetCloudFileContentUri@COpenOnlineExplorerCommand@@AEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180236608
 * Callers:
 *     _lambda_71901b43bdf2708f5616aef9d36c3e4a_::operator() @ 0x180234ACC (_lambda_71901b43bdf2708f5616aef9d36c3e4a_--operator().c)
 *     ?Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180237EA0 (-Invoke@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x1802377EC (-IShellItem_ArePlaceholderFlagsSet@@YA_NPEAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 */

__int64 __fastcall COpenOnlineExplorerCommand::GetCloudFileContentUri(
        COpenOnlineExplorerCommand *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  int v6; // eax
  struct IShellItem *v8; // [rsp+30h] [rbp-28h] BYREF
  int v9[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)v9 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v9);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         v9) < 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v8);
    if ( v5 >= 0 )
    {
      if ( IShellItem_ArePlaceholderFlagsSet(v8, PS_CLOUDFILE_PLACEHOLDER) )
      {
        v6 = ((__int64 (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, unsigned __int16 **))v8->lpVtbl[2].AddRef)(
               v8,
               &PKEY_ContentUri,
               a3);
        v5 = v6;
        if ( v6 >= 0 )
          v5 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1958,
            (__int64)"shell\\shell32\\uitasks.cpp",
            (const char *)(unsigned int)v6);
      }
      else
      {
        v5 = -2147023728;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    v5 = -2147467259;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v9);
  return (unsigned int)v5;
}
