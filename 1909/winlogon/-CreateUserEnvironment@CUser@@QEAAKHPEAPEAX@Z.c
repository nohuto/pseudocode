/*
 * XREFs of ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001C950
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14001E198 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B350 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001C5F0 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x14001CDF0 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x14001D8A0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x14002D738 (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall CUser::CreateUserEnvironment(CUser *this, int a2, PWSTR *a3)
{
  int v6; // eax
  ULONG updated; // eax
  ULONG v8; // edi
  ULONG v9; // eax
  ULONG v10; // eax
  ULONG v11; // eax
  ULONG v12; // eax
  ULONG v13; // eax
  ULONG v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  CMachine *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  PWSTR Environment; // [rsp+38h] [rbp-250h] BYREF
  unsigned __int16 v23[264]; // [rsp+40h] [rbp-248h] BYREF

  Environment = 0LL;
  v6 = RtlCreateEnvironment(1u, &Environment);
  if ( v6 < 0 )
    updated = RtlNtStatusToDosError(v6);
  else
    updated = UpdateEnvironment((void **)&Environment);
  v8 = updated;
  if ( updated )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 37LL;
    v20 = updated;
LABEL_24:
    WPP_SF_d(*((_QWORD *)v18 + 2), v19, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v20);
    goto LABEL_62;
  }
  v9 = SetupBasicEnvironment(&Environment);
  v8 = v9;
  if ( v9 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 38LL;
    v20 = v9;
    goto LABEL_24;
  }
  if ( *((_DWORD *)this + 74) )
    goto LABEL_15;
  v10 = CUser::LoadUserEnvironmentFromRegistry(this, L"Environment", 0LL, &Environment);
  v8 = v10;
  if ( v10 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 39LL;
    v20 = v10;
    goto LABEL_24;
  }
  v11 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 0LL, &Environment);
  v8 = v11;
  if ( v11 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 40LL;
    v20 = v11;
    goto LABEL_24;
  }
  v12 = CUser::LoadUserEnvironmentFromRegistry(this, L"Environment", 1LL, &Environment);
  v8 = v12;
  if ( v12 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 41LL;
    v20 = v12;
    goto LABEL_24;
  }
  v13 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 0LL, &Environment);
  v8 = v13;
  if ( v13 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 42LL;
    v20 = v13;
    goto LABEL_24;
  }
  v14 = CUser::LoadUserEnvironmentFromRegistry(this, L"Volatile Environment", 1LL, &Environment);
  v8 = v14;
  if ( v14 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_62;
    }
    v19 = 43LL;
    v20 = v14;
    goto LABEL_24;
  }
  if ( (int)StringCchPrintfW(v23, 260LL, L"%s\\%lu", L"Volatile Environment", NtCurrentPeb()->SessionId) >= 0 )
  {
    v15 = CUser::LoadUserEnvironmentFromRegistry(this, v23, 0LL, &Environment);
    if ( v15
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 44LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v15);
    }
    v16 = CUser::LoadUserEnvironmentFromRegistry(this, v23, 1LL, &Environment);
    if ( v16
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_52be443ba267307eb979b704b39cddbd_Traceguids, v16);
    }
  }
  v8 = 0;
LABEL_15:
  if ( !a2 || (v17 = CUser::UpdateUserEnvironment(this, (void **)&Environment), (v8 = v17) == 0) )
  {
    *a3 = Environment;
    goto LABEL_62;
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v19 = 46LL;
    v20 = v17;
    goto LABEL_24;
  }
LABEL_62:
  if ( v8 && Environment )
    RtlDestroyEnvironment(Environment);
  return v8;
}
