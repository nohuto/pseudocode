/*
 * XREFs of ?get_UICommand@CItemCommandBase@@UEAAJPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180539A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803230B0 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 */

__int64 __fastcall CItemCommandBase::get_UICommand(CItemCommandBase *this, struct Windows::UI::Popups::IUICommand **a2)
{
  int v4; // ebx
  unsigned int v5; // r8d
  __int64 v6; // rbx
  HSTRING_HEADER *v7; // rax
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v10; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h]

  *a2 = 0LL;
  v9 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Popups.UICommand",
    0x1Cu,
    0x1Bu);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(v12, &v9);
  if ( v4 >= 0 )
  {
    v6 = v9;
    v10 = (const WCHAR *)*((_QWORD *)this + 12);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v10, v5);
    v4 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v6 + 56LL))(v6, v7[1].Reserved.Reserved1);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v9 + 72LL))(v9, (char *)this - 40);
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct Windows::UI::Popups::IUICommand **))v9)(
               v9,
               &GUID_4ff93a75_4145_47ff_ac7f_dff1c1fa5b0f,
               a2);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  return (unsigned int)v4;
}
