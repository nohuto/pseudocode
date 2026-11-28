/*
 * XREFs of ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001BEC0
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140019A40 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x14001B5FC (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14001B790 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x14001C5B0 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001D540 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::CreateUserEnvironment(CUser *this, int a2, PWSTR *a3)
{
  int v6; // eax
  ULONG updated; // eax
  ULONG v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // r9d
  unsigned int v12; // eax
  unsigned int v13; // eax
  CSession *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r9
  PWSTR Environment; // [rsp+38h] [rbp-240h] BYREF
  unsigned __int16 v19[264]; // [rsp+40h] [rbp-238h] BYREF

  Environment = 0LL;
  v6 = RtlCreateEnvironment(1u, &Environment);
  if ( v6 < 0 )
    updated = RtlNtStatusToDosError(v6);
  else
    updated = UpdateEnvironment((void **)&Environment);
  v8 = updated;
  if ( updated )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 34LL;
      v16 = updated;
LABEL_24:
      WPP_SF_D(*((_QWORD *)v14 + 2), v15, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v16);
      goto LABEL_63;
    }
    goto LABEL_63;
  }
  v9 = SetupBasicEnvironment((void **)&Environment);
  v8 = v9;
  if ( v9 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_63;
    }
    v15 = 35LL;
LABEL_23:
    v16 = v9;
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 75) )
    goto LABEL_15;
  v9 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)L"Environment", 0, &Environment);
  v8 = v9;
  if ( v9 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_63;
    }
    v15 = 36LL;
    goto LABEL_23;
  }
  v9 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)L"Volatile Environment", 0, &Environment);
  v8 = v9;
  if ( v9 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_63;
    }
    v15 = 37LL;
    goto LABEL_23;
  }
  v9 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)L"Environment", 1, &Environment);
  v8 = v9;
  if ( v9 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_63;
    }
    v15 = 38LL;
    goto LABEL_23;
  }
  v9 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)L"Volatile Environment", 0, &Environment);
  v8 = v9;
  if ( v9 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_63;
    }
    v15 = 39LL;
    goto LABEL_23;
  }
  v9 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)L"Volatile Environment", 1, &Environment);
  v8 = v9;
  if ( v9 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_63;
    }
    v15 = 40LL;
    goto LABEL_23;
  }
  if ( (int)StringCchPrintfW(v19, 0x104uLL, L"%s\\%lu", L"Volatile Environment", NtCurrentPeb()->SessionId) >= 0 )
  {
    v12 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)v19, 0, &Environment);
    if ( v12
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 41LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v12);
    }
    v13 = CUser::LoadUserEnvironmentFromRegistry((__int64)this, (const WCHAR *)v19, 1, &Environment);
    if ( v13
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 42LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, v13);
    }
  }
  v8 = 0;
LABEL_15:
  if ( !a2 || (v9 = CUser::UpdateUserEnvironment(this, (void **)&Environment, v10, v11), (v8 = v9) == 0) )
  {
    *a3 = Environment;
    goto LABEL_63;
  }
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = 43LL;
    goto LABEL_23;
  }
LABEL_63:
  if ( v8 && Environment )
    RtlDestroyEnvironment(Environment);
  return v8;
}
