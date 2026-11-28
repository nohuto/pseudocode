/*
 * XREFs of NlsUpdateLocale @ 0x1800C3E00
 * Callers:
 *     <none>
 * Callees:
 *     NlsCompareLocaleNames @ 0x1800185A0 (NlsCompareLocaleNames.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180071754 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x18007A744 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     NlsClearUserOverrides @ 0x1800C3990 (NlsClearUserOverrides.c)
 *     NlsGetEtwStringByteSize @ 0x1800C3BD8 (NlsGetEtwStringByteSize.c)
 *     SetUserLocale @ 0x1800C5FC8 (SetUserLocale.c)
 *     NlsEventDataDescCreate @ 0x1800CE190 (NlsEventDataDescCreate.c)
 *     NlsWriteEtwEvent @ 0x1800CE300 (NlsWriteEtwEvent.c)
 *     NlsSetUserLocale @ 0x1800CEBE4 (NlsSetUserLocale.c)
 */

__int64 __fastcall NlsUpdateLocale(__int64 a1, int a2)
{
  char v4; // al
  HANDLE v5; // rbx
  ULONG v6; // ecx
  unsigned __int16 *v7; // rdx
  LCID *v8; // rbx
  int v9; // eax
  LCID v10; // ebx
  bool v11; // zf
  int IsInteractiveUserProcess; // eax
  NTSTATUS v13; // eax
  int v14; // eax
  int EtwStringByteSize; // eax
  ULONG v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[16]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE ApiMessage[64]; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+200h] [rbp+100h] BYREF
  int v22; // [rsp+208h] [rbp+108h]
  int v23; // [rsp+20Ch] [rbp+10Ch]
  int *v24; // [rsp+210h] [rbp+110h]
  int v25; // [rsp+218h] [rbp+118h]
  int v26; // [rsp+21Ch] [rbp+11Ch]
  _BYTE v27[16]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v28[16]; // [rsp+230h] [rbp+130h] BYREF
  ULONG *v29; // [rsp+240h] [rbp+140h]
  int v30; // [rsp+248h] [rbp+148h]
  int v31; // [rsp+24Ch] [rbp+14Ch]
  _BYTE v32[528]; // [rsp+250h] [rbp+150h] BYREF
  int v33; // [rsp+498h] [rbp+398h] BYREF

  v33 = a2;
  v16 = 0;
  v17 = 0LL;
  if ( NtCurrentTeb()->IsImpersonating )
    return 1368LL;
  if ( !a1 )
    return 87LL;
  v4 = v33;
  if ( (v33 & 0xFFFFFFF8) == 0 && v33 )
  {
    if ( (v33 & 1) != 0 )
    {
      v5 = GetCurrentNlsCache()[2];
      if ( !v5 )
        return 1009LL;
      v16 = NlsSetUserLocale(a1, &v17);
      v6 = v16;
      if ( !v16 )
      {
        v7 = (unsigned __int16 *)*((_QWORD *)v5 + 1);
        v8 = (LCID *)v17;
        if ( !(unsigned int)NlsCompareLocaleNames(*(unsigned __int16 **)(v17 + 8), v7, 85, 1) )
          goto LABEL_16;
        v9 = NlsClearUserOverrides();
        v6 = v16;
        if ( !v9 )
          v6 = 1013;
        v16 = v6;
        if ( !v6 )
        {
LABEL_16:
          v10 = *v8;
          v11 = !IsTransientLcid(v10);
          IsInteractiveUserProcess = gInteractiveLogonUserProcess;
          if ( !v11 )
            v10 = 3072;
          if ( gInteractiveLogonUserProcess == -1 )
            IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
          if ( IsInteractiveUserProcess )
            v13 = NtSetDefaultLocale(1u, v10);
          else
            v13 = SetUserLocale(v10);
          v6 = RtlNtStatusToDosError(v13);
          v16 = v6;
        }
      }
      v4 = v33;
    }
    else
    {
      v6 = v16;
    }
    if ( (v4 & 2) != 0 )
    {
      if ( v6 )
        return v6;
      v14 = NlsClearUserOverrides();
      v6 = v16;
      if ( !v14 )
        v6 = 1013;
      v16 = v6;
    }
    if ( !v6 )
    {
      v20 = 0;
      CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
      v6 = v16;
      if ( !v16 )
      {
        v21 = a1;
        EtwStringByteSize = NlsGetEtwStringByteSize(a1);
        v23 = 0;
        v26 = 0;
        v22 = EtwStringByteSize;
        v25 = 4;
        v24 = &v33;
        NlsEventDataDescCreate(v27, 1LL, v18, 4LL);
        NlsEventDataDescCreate(v28, 0LL, v32, 520LL);
        v31 = 0;
        v29 = &v16;
        v30 = 4;
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_UPDATE_LOCALE, 5LL, &v21);
        RtlPublishWnfStateData(WNF_NLS_USER_DEFAULT_LOCALE_CHANGED, 0LL, 0LL, 0, 0LL);
        return v16;
      }
    }
    return v6;
  }
  return 1004LL;
}
