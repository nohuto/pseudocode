/*
 * XREFs of EQoSpProcessPolicyChange @ 0x1C016EA74
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x1C022BAE4 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00D6DD8 (EQoSLookupPolicyTableEx.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 *     McTemplateK0qq @ 0x1C01372E4 (McTemplateK0qq.c)
 *     McTemplateK0q @ 0x1C014D474 (McTemplateK0q.c)
 *     EQoSpTrimUserPolicyList @ 0x1C016F830 (EQoSpTrimUserPolicyList.c)
 *     WPP_SF_qZD @ 0x1C016FD58 (WPP_SF_qZD.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C022BD74 (EQoSpReadAndEstablishPolicyTable.c)
 *     EQoSProcessGlobalSettings @ 0x1C022D1B4 (EQoSProcessGlobalSettings.c)
 */

__int64 __fastcall EQoSpProcessPolicyChange(PSID Sid1, unsigned int a2)
{
  int v4; // ebx
  HANDLE v5; // rax
  unsigned int CurrentProcessId; // eax
  int v7; // edx
  int v8; // r8d
  _QWORD *v9; // rcx
  unsigned int v10; // ebx
  signed int Arg1; // eax
  int v12; // edi
  __int64 result; // rax
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    if ( Sid1 )
    {
      *(_QWORD *)&UnicodeString.Length = 0LL;
      UnicodeString.Buffer = 0LL;
      if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid1, 1u) >= 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          WPP_SF_qZD(*((_QWORD *)WPP_GLOBAL_Control + 3), v7, v8, CurrentProcessId, (__int64)&UnicodeString, a2 & 1);
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      v4 = a2 & 1;
      v5 = PsGetCurrentProcessId();
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_b883d6e7a0743da826efd2af65bf64b7_Traceguids,
        v5,
        v4);
    }
  }
  EQoSpTrimUserPolicyList();
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v9 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Sid1, 0LL);
  if ( v9 && (a2 & 1) != 0 )
  {
    v9[2] = MEMORY[0xFFFFF78000000014];
    _InterlockedDecrement(&dword_1C0203508);
    KeLowerIrql(NewIrql);
    v10 = 0;
  }
  else
  {
    _InterlockedDecrement(&dword_1C0203508);
    KeLowerIrql(NewIrql);
    Arg1 = EQoSpReadAndEstablishPolicyTable(Sid1);
    v10 = Arg1;
    if ( Arg1 < 0 )
    {
      if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        McTemplateK0qq((PMCGEN_TRACE_CONTEXT)&EQOS_EVENT_PROVIDER_Context, &PolicyRefreshError, 0LL, Sid1 == 0LL, Arg1);
    }
    else if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
    {
      McTemplateK0q(
        (struct _MCGEN_TRACE_CONTEXT *)&EQOS_EVENT_PROVIDER_Context,
        &PolicyRefreshWithChangeInfo,
        0LL,
        Sid1 == 0LL);
    }
  }
  if ( Sid1 )
    return v10;
  v12 = v10;
  v10 = EQoSProcessGlobalSettings(a2);
  if ( (v10 & 0x80000000) != 0 )
    return v10;
  result = (unsigned int)v12;
  if ( v12 >= 0 )
    return v10;
  return result;
}
