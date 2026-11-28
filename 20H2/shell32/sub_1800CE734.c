/*
 * XREFs of sub_1800CE734 @ 0x1800CE734
 * Callers:
 *     sub_1800CE150 @ 0x1800CE150 (sub_1800CE150.c)
 * Callees:
 *     sub_1800CE9D4 @ 0x1800CE9D4 (sub_1800CE9D4.c)
 *     sub_1800CEA8C @ 0x1800CEA8C (sub_1800CEA8C.c)
 *     sub_1800CEB88 @ 0x1800CEB88 (sub_1800CEB88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B9878 @ 0x1801B9878 (sub_1801B9878.c)
 *     sub_1801C4410 @ 0x1801C4410 (sub_1801C4410.c)
 */

char __fastcall sub_1800CE734(__int64 *a1, int a2, int a3)
{
  _QWORD *v3; // rbx
  char v4; // di
  int v6; // r15d
  NTSTATUS (__cdecl *RtlRegisterFeatureConfigurationChangeNotification)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION); // rax
  HMODULE ModuleHandleW; // rax
  int v9; // eax
  __int64 *v10; // r14
  __int64 v11; // r12
  int v12; // r13d
  int v13; // ebx
  int v14; // eax
  __int64 *v15; // r14
  NTSTATUS (__cdecl *NtQueryWnfStateData)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG); // rax
  HMODULE v17; // rax
  __int64 v18; // r12
  unsigned int v19; // r13d
  __int64 v20; // rbx
  NTSTATUS (__cdecl *RtlSubscribeWnfStateChangeNotification)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG); // rax
  HMODULE v22; // rax
  _BYTE v24[4]; // [rsp+58h] [rbp-9h] BYREF
  DWORD LastError; // [rsp+5Ch] [rbp-5h]
  int v26; // [rsp+60h] [rbp-1h] BYREF
  unsigned int v27; // [rsp+64h] [rbp+3h] BYREF
  _DWORD v28[2]; // [rsp+68h] [rbp+7h] BYREF
  int v29; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+78h] [rbp+17h] BYREF
  __int64 v31; // [rsp+80h] [rbp+1Fh] BYREF

  v3 = a1 + 11;
  v4 = 0;
  v6 = -1073741511;
  if ( a1[11] )
  {
    v9 = 0;
  }
  else
  {
    RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))qword_1806D68A0;
    *v3 = 0LL;
    if ( RtlRegisterFeatureConfigurationChangeNotification )
      goto LABEL_7;
    ModuleHandleW = qword_1806D6888;
    if ( !qword_1806D6888 )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      qword_1806D6888 = ModuleHandleW;
    }
    RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))GetProcAddress(ModuleHandleW, "RtlRegisterFeatureConfigurationChangeNotification");
    qword_1806D68A0 = (__int64)RtlRegisterFeatureConfigurationChangeNotification;
    if ( RtlRegisterFeatureConfigurationChangeNotification )
LABEL_7:
      v9 = ((__int64 (__fastcall *)(__int64 (__fastcall *)(), __int64 *, _QWORD, _QWORD *))RtlRegisterFeatureConfigurationChangeNotification)(
             sub_1801C2E80,
             a1,
             0LL,
             v3);
    else
      v9 = -1073741511;
  }
  if ( !v9 )
  {
    v10 = a1 + 9;
    v30 = 0x418A073AA3BC7C75LL;
    if ( a1[9] )
    {
      v14 = 0;
    }
    else
    {
      v26 = 0;
      v29 = 0;
      sub_1800CEA8C((unsigned int)&v30, a2, a3, (unsigned int)&v26, 0LL, (__int64)&v29);
      v11 = *v10;
      v12 = v26;
      v13 = v30;
      if ( *v10 )
      {
        LOBYTE(v28[0]) = 0;
        v28[1] = GetLastError();
        sub_1801C4410(v11);
        sub_1801B9878(v28);
      }
      *v10 = 0LL;
      v14 = sub_1800CE9D4((int)a1 + 72, v13, v12, (unsigned int)sub_1801C2E60, (__int64)a1);
    }
    if ( !v14 )
    {
      v15 = a1 + 10;
      v31 = 0x418A073AA3BC88F5LL;
      if ( a1[10] )
      {
        v6 = 0;
      }
      else
      {
        NtQueryWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))qword_1806D68C0;
        v27 = 0;
        v28[0] = 0;
        if ( qword_1806D68C0
          || (v17 = (HMODULE)sub_1800CEB88(),
              NtQueryWnfStateData = (NTSTATUS (__cdecl *)(PCWNF_STATE_NAME, PCWNF_TYPE_ID, const void *, PWNF_CHANGE_STAMP, PVOID, PULONG))GetProcAddress(v17, "NtQueryWnfStateData"),
              (qword_1806D68C0 = (__int64)NtQueryWnfStateData) != 0) )
        {
          ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, unsigned int *, _QWORD, _DWORD *))NtQueryWnfStateData)(
            &v31,
            0LL,
            0LL,
            &v27,
            0LL,
            v28);
        }
        v18 = *v15;
        v19 = v27;
        v20 = v31;
        if ( *v15 )
        {
          v24[0] = 0;
          LastError = GetLastError();
          sub_1801C4410(v18);
          sub_1801B9878(v24);
        }
        RtlSubscribeWnfStateChangeNotification = (NTSTATUS (__cdecl *)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG))qword_1806D68A8;
        *v15 = 0LL;
        if ( RtlSubscribeWnfStateChangeNotification
          || (v22 = (HMODULE)sub_1800CEB88(),
              RtlSubscribeWnfStateChangeNotification = (NTSTATUS (__cdecl *)(PVOID *, WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_USER_CALLBACK, PVOID, PCWNF_TYPE_ID, ULONG, ULONG))GetProcAddress(v22, "RtlSubscribeWnfStateChangeNotification"),
              (qword_1806D68A8 = (__int64)RtlSubscribeWnfStateChangeNotification) != 0) )
        {
          v6 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD, __int64 (__fastcall *)(), __int64 *, _QWORD, _DWORD, _DWORD))RtlSubscribeWnfStateChangeNotification)(
                 a1 + 10,
                 v20,
                 v19,
                 sub_1801C2E60,
                 a1,
                 0LL,
                 0,
                 0);
        }
      }
      if ( !v6 )
        return 1;
    }
  }
  return v4;
}
