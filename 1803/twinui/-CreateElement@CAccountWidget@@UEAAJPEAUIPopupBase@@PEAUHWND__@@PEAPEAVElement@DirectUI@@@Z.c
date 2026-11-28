/*
 * XREFs of ?CreateElement@CAccountWidget@@UEAAJPEAUIPopupBase@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x180303D90
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x1802FDE68 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 */

__int64 __fastcall CAccountWidget::CreateElement(
        CAccountWidget *this,
        struct IPopupBase *a2,
        HWND a3,
        struct DirectUI::Element **a4)
{
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rcx
  int v9; // [rsp+28h] [rbp-90h]
  int v10; // [rsp+30h] [rbp-88h]
  __int64 v11; // [rsp+38h] [rbp-80h]
  int v12; // [rsp+40h] [rbp-78h]
  __int64 v14; // [rsp+50h] [rbp-68h]
  __int64 v15; // [rsp+58h] [rbp-60h]
  __int64 v16; // [rsp+60h] [rbp-58h]
  __int128 v18; // [rsp+70h] [rbp-48h]
  char *v19; // [rsp+80h] [rbp-38h]
  __int128 v20; // [rsp+90h] [rbp-28h] BYREF
  char *v21; // [rsp+A0h] [rbp-18h]

  *(_QWORD *)&v18 = (char *)this + 72;
  v19 = (char *)this + 80;
  v4 = *((_QWORD *)this + 12);
  *((_QWORD *)&v18 + 1) = (char *)this + 88;
  v14 = *((_QWORD *)this + 16);
  v5 = *((_QWORD *)this + 6);
  v12 = *((_DWORD *)this + 34);
  v11 = *((_QWORD *)this + 1);
  v10 = *((_DWORD *)this + 4);
  v9 = *((_DWORD *)this + 31);
  v6 = *((_DWORD *)this + 30);
  v7 = *((_QWORD *)this + 3);
  v20 = v18;
  v21 = v19;
  return AccountsSettingsButton::Create(
           v7,
           v5,
           &v20,
           v4,
           v6,
           v9,
           v10,
           v11,
           v12,
           (__int64)a2,
           v14,
           v15,
           v16,
           (__int64 *)a4);
}
