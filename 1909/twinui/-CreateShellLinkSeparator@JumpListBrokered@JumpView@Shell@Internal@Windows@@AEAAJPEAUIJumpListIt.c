/*
 * XREFs of ?CreateShellLinkSeparator@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIShellLinkW@@@Z @ 0x18029F2B0
 * Callers:
 *     ?CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJumpListItem@StartScreen@UI@5@PEAPEAUIUnknown@@@Z @ 0x1800335AC (-CreateShellObjectFromJumpListItem@JumpListBrokered@JumpView@Shell@Internal@Windows@@AEAAJPEAUIJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18029D6DC (--$As@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPro.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokered::CreateShellLinkSeparator(
        Windows::Internal::Shell::JumpView::JumpListBrokered *this,
        struct Windows::UI::StartScreen::IJumpListItem *a2,
        struct IShellLinkW **a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  PCWSTR StringRawBuffer; // rax
  struct IShellLinkW *v13; // rax
  __int64 v15[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v16; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR v17; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HSTRING string; // [rsp+80h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+38h] BYREF

  string = (HSTRING)this;
  v15[1] = -2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v15[0] = 0LL;
    v7 = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(&ppv, v15);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 224LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
        (const char *)(unsigned int)v7);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      goto LABEL_16;
    }
    v16 = 11;
    LOWORD(v17) = -1;
    v7 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v15[0] + 48LL))(
           v15[0],
           &PKEY_AppUserModel_IsDestListSeparator,
           &v16);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 226LL;
      goto LABEL_7;
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING *))(*(_QWORD *)a2 + 104LL))(
           a2,
           &string);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v11 = v15[0];
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v16 = 31;
      v17 = StringRawBuffer;
      v9 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v11 + 48LL))(
             v11,
             &PKEY_AppUserModel_DestListProvidedGroupName,
             &v16);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v13 = (struct IShellLinkW *)ppv;
        ppv = 0LL;
        *a3 = v13;
        v6 = 0;
        goto LABEL_14;
      }
      v10 = 231LL;
    }
    else
    {
      v10 = 230LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v9);
LABEL_14:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xDD,
    (__int64)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v5);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v6;
}
