/*
 * XREFs of ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180423850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180328358 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_DoWizard@COtherUsersBarrierPage@@AEAAXXZ @ 0x180423B78 (-_DoWizard@COtherUsersBarrierPage@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall COtherUsersBarrierPage::OnEvent(COtherUsersBarrierPage *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // bx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+A0h] [rbp+37h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    ppv = DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))&ppv, a2 + 1) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordLink") == ID
        || (unsigned __int16)StrToID(L"HomeGroupOnlyMemberPasswordShield") == ID )
      {
        ppv = 0LL;
        if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) >= 0 )
          (*(void (__fastcall **)(LPVOID, const wchar_t *, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            L"Microsoft.HomeGroup",
            L"Passkey",
            *((_QWORD *)this + 27));
        goto LABEL_20;
      }
      if ( (unsigned __int16)StrToID(L"ViewHomegroupSettingsLink") == ID )
      {
        ppv = 0LL;
        if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, &ppv) >= 0 )
          (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
            ppv,
            L"Microsoft.HomeGroup",
            0LL,
            *((_QWORD *)this + 27));
LABEL_20:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
        goto LABEL_21;
      }
      if ( (unsigned __int16)StrToID(L"OpenTroubleshooterLink") == ID )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.fMask = 512;
        pExecInfo.lpFile = L"%systemroot%\\System32\\msdt.exe";
        pExecInfo.lpParameters = L"-id HomegroupDiagnostic";
        pExecInfo.nShow = 1;
        ShellExecuteExW(&pExecInfo);
      }
      else if ( (unsigned __int16)StrToID(L"HomeGroupCreateButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupJoinButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupMergeButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupPasswordButton") == ID
             || (unsigned __int16)StrToID(L"HomeGroupAutoCreatedWizardLink") == ID
             || (unsigned __int16)StrToID(L"HomeGroupAutoCreatedWizardShield") == ID )
      {
        COtherUsersBarrierPage::_DoWizard(this);
      }
    }
  }
LABEL_21:
  DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
