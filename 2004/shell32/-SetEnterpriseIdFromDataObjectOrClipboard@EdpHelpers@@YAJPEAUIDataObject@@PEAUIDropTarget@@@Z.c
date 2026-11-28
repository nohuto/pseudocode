/*
 * XREFs of ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x18022FCB0
 * Callers:
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x180230E58 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
        EdpHelpers *this,
        struct IDataObject *a2,
        struct IDropTarget *a3)
{
  HRESULT (__stdcall *QueryInterface)(IDataObject *, const IID *const, void **); // rbx
  int EnterpriseIdForDataObject; // eax
  DirectUI *v7; // rdi
  DWORD LastError; // ebx
  void *v9; // rdx
  int EnterpriseIdForClipboard; // eax
  void *v11; // rdx
  int v12; // eax
  void *v13; // rdx
  unsigned int v14; // ebx
  DirectUI *v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v17 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  if ( ((int (__fastcall *)(struct IDataObject *, GUID *, __int64 *))QueryInterface)(
         a2,
         &GUID_390e3878_fd55_4e18_819d_4682081c0cfd,
         &v17) < 0 )
    goto LABEL_11;
  v16 = 0LL;
  EnterpriseIdForDataObject = EdpGetEnterpriseIdForDataObject(this, &v16);
  v7 = v16;
  if ( v16 )
  {
    if ( EnterpriseIdForDataObject >= 0 )
    {
LABEL_7:
      v12 = (*(__int64 (__fastcall **)(__int64, DirectUI *))(*(_QWORD *)v17 + 24LL))(v17, v7);
      v14 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x262,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
          (const char *)(unsigned int)v12);
        v7 = v16;
        goto LABEL_14;
      }
      if ( v16 )
        DirectUI::HFree(v16, v13);
LABEL_11:
      v14 = 0;
      goto LABEL_12;
    }
    LastError = GetLastError();
    DirectUI::HFree(v7, v9);
    SetLastError(LastError);
  }
  v16 = 0LL;
  EnterpriseIdForClipboard = EdpGetEnterpriseIdForClipboard(&v16);
  v7 = v16;
  if ( EnterpriseIdForClipboard >= 0 && v16 )
    goto LABEL_7;
  v14 = 0;
LABEL_14:
  if ( v7 )
    DirectUI::HFree(v7, v11);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return v14;
}
