/*
 * XREFs of ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x140041774
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140041258 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14004461C (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x140047E48 (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x140049000 (-CreateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140049700 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CUser::CreateUserEnvironment(CUser *this, int a2, PWSTR *a3)
{
  int updated; // eax
  unsigned int v7; // ebx
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // eax
  int v11; // eax
  PWSTR Environment; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v14[264]; // [rsp+40h] [rbp-238h] BYREF

  Environment = 0LL;
  updated = CreateEnvironment((void **)&Environment);
  v7 = updated;
  if ( updated )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 34;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, updated);
    }
  }
  else
  {
    updated = SetupBasicEnvironment((void **)&Environment);
    v7 = updated;
    if ( !updated )
    {
      if ( !*((_DWORD *)this + 75) )
      {
        updated = CUser::LoadUserEnvironmentFromRegistry(this, L"Environment", 0LL, &Environment);
        v7 = updated;
        if ( updated )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 36;
            goto LABEL_6;
          }
          goto LABEL_57;
        }
        updated = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 0LL, &Environment);
        v7 = updated;
        if ( updated )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 37;
            goto LABEL_6;
          }
          goto LABEL_57;
        }
        updated = CUser::LoadUserEnvironmentFromRegistry(this, L"Environment", 1LL, &Environment);
        v7 = updated;
        if ( updated )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 38;
            goto LABEL_6;
          }
          goto LABEL_57;
        }
        updated = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 0LL, &Environment);
        v7 = updated;
        if ( updated )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 39;
            goto LABEL_6;
          }
          goto LABEL_57;
        }
        updated = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 1LL, &Environment);
        v7 = updated;
        if ( updated )
        {
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 40;
            goto LABEL_6;
          }
          goto LABEL_57;
        }
        if ( StringCchPrintfW(v14, 0x104uLL, L"%s\\%lu", L"Volatile Environment", NtCurrentPeb()->SessionId) >= 0 )
        {
          v10 = CUser::LoadUserEnvironmentFromRegistry(this, v14, 0LL, &Environment);
          if ( v10
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x29u,
              (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
              v10);
          }
          v11 = CUser::LoadUserEnvironmentFromRegistry(this, v14, 1LL, &Environment);
          if ( v11
            && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x2Au,
              (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
              v11);
          }
        }
        v7 = 0;
      }
      if ( !a2 || (updated = CUser::UpdateUserEnvironment(this, (void **)&Environment), (v7 = updated) == 0) )
      {
        *a3 = Environment;
        goto LABEL_57;
      }
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 43;
        goto LABEL_6;
      }
      goto LABEL_57;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 35;
      goto LABEL_6;
    }
  }
LABEL_57:
  if ( v7 && Environment )
    RtlDestroyEnvironment(Environment);
  return v7;
}
