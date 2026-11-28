/*
 * XREFs of ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180388F40
 * Callers:
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x180389C40 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x180389E40 (-OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x18038A4CC (-PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z.c)
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1804261D4 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 *     ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x1804264A4 (-ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetInitializedDestinationList(int a1, _QWORD *a2)
{
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  LPVOID v8; // rax
  LPVOID ppv[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+480h] [rbp+378h]

  *a2 = 0LL;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_AutomaticDestinationList, 0LL, 1u, &GUID_e9c5ef8d_fd41_4f72_ba87_eb03bad5817c, ppv);
  v5 = Instance;
  if ( Instance < 0 )
  {
    v6 = 328LL;
LABEL_12:
    v7 = (unsigned int)Instance;
    goto LABEL_13;
  }
  memset_0(pszPathOut, 0, 0x208uLL);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"explorer.exe");
  if ( !a1 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 L"Microsoft.Windows.Explorer",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 361LL;
      goto LABEL_12;
    }
    goto LABEL_14;
  }
  if ( a1 == 1 )
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, WCHAR *, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 L"Microsoft.Windows.Explorer_RecentFiles",
                 pszPathOut,
                 0LL);
    v5 = Instance;
    if ( Instance < 0 )
    {
      v6 = 357LL;
      goto LABEL_12;
    }
LABEL_14:
    v8 = ppv[0];
    ppv[0] = 0LL;
    v5 = 0;
    *a2 = v8;
    goto LABEL_15;
  }
  v5 = -2147024809;
  v6 = 365LL;
  v7 = 2147942487LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\frequentplaceslist.h",
    (const char *)v7);
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  return v5;
}
