/*
 * XREFs of ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802FE070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1801DA580 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x180300A20 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 *     ?Destroy@AccountActionsUI@@QEAAJXZ @ 0x180300BB8 (-Destroy@AccountActionsUI@@QEAAJXZ.c)
 *     ?Show@AccountActionsUI@@QEAAJXZ @ 0x180301200 (-Show@AccountActionsUI@@QEAAJXZ.c)
 */

void __fastcall AccountsSettingsButton::OnEvent(AccountsSettingsButton *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rdx
  void (__fastcall ***v5)(_QWORD, _QWORD); // rcx
  AccountActionsUI *v6; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) )
    goto LABEL_12;
  v6 = (AccountActionsUI *)DirectUI::TouchButton::Click;
  if ( !operator==((__int64 (__fastcall **)(char *))&v6, (_QWORD *)a2 + 1) )
    goto LABEL_12;
  v4 = *((unsigned int *)this + 110);
  if ( (_DWORD)v4 )
  {
    if ( *((_DWORD *)a2 + 12) != 1 )
    {
      (*(void (__fastcall **)(AccountsSettingsButton *))(*(_QWORD *)this + 168LL))(this);
      v4 = *((unsigned int *)this + 110);
    }
    if ( (int)AccountActionsUI::Create(
                *((_QWORD *)this + 53),
                v4,
                *((_QWORD *)this + 45),
                *((unsigned int *)this + 109),
                *((_QWORD *)this + 47),
                *((_QWORD *)this + 50),
                *((_DWORD *)this + 108),
                &v6) >= 0
      && (int)AccountActionsUI::Show(v6) < 0 )
    {
      AccountActionsUI::Destroy(v6);
    }
  }
  else
  {
    v5 = (void (__fastcall ***)(_QWORD, _QWORD))*((_QWORD *)this + 46);
    if ( !v5 )
      goto LABEL_12;
    (**v5)(v5, *((_QWORD *)this + 45));
  }
  *((_BYTE *)a2 + 16) = 1;
LABEL_12:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
