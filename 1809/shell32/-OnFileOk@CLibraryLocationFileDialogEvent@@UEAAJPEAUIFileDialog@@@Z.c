/*
 * XREFs of ?OnFileOk@CLibraryLocationFileDialogEvent@@UEAAJPEAUIFileDialog@@@Z @ 0x1804D6B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z @ 0x180233358 (-IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z.c)
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x180307E58 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x1804CE8D4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 */

__int64 __fastcall CLibraryLocationFileDialogEvent::OnFileOk(
        CLibraryLocationFileDialogEvent *this,
        struct IFileDialog *a2)
{
  int v4; // ebx
  struct IShellItem *v5; // rdx
  HINSTANCE v6; // rcx
  UINT fuStyle; // [rsp+20h] [rbp-258h]
  struct IShellItem *v9; // [rsp+30h] [rbp-248h] BYREF
  __int64 v10; // [rsp+38h] [rbp-240h] BYREF
  HWND hWnd[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR cText[264]; // [rsp+50h] [rbp-228h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IFileDialog *, struct IShellItem **))a2->lpVtbl->GetResult)(a2, &v9);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)IsValidLibraryLocation(v9)
      && (v5 = (struct IShellItem *)*((_QWORD *)this + 2)) != 0LL
      && !AreItemsEqualByPath(v9, v5) )
    {
      v4 = 0;
    }
    else
    {
      v4 = -2147467259;
      if ( ((__int64 (__fastcall *)(struct IFileDialog *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_00000114_0000_0000_c000_000000000046,
             &v10) >= 0
        && (*(int (__fastcall **)(__int64, HWND *))(*(_QWORD *)v10 + 24LL))(v10, hWnd) >= 0
        && (int)LoadCustomMessageForItem(v6, v9, 0, 0x8778u, fuStyle, cText) >= 0 )
      {
        ShellMessageBoxW(g_hinst, hWnd[0], cText, (LPCWSTR)0x8772, 0x30u);
      }
    }
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)v4;
}
