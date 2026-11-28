/*
 * XREFs of IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B5B84
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C00B5AF0 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0046CC0 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefItomIf @ 0x1C00B5CF8 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C00B5D40 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C00B5DB4 (IPSecTraceCapabilitiesV2.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C00B5E14 (IPSecTraceCapabilitiesV1.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C00B5E78 (IPSecSetOffloadInterfaceParams.c)
 *     WfpReleaseFastReadLock @ 0x1C00DA8AC (WfpReleaseFastReadLock.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 */

__int64 __fastcall IPSecTaskOffloadOffloadCurrentConfigChange(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rbx
  int v5; // esi
  __int64 v6; // rax
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rbx
  int v9; // r8d
  int v11; // ecx
  char v12; // al
  __int64 v13; // rbx
  __int64 v14; // rcx
  struct _LOCK_STATE_EX v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v15);
  v6 = IPSecSearchItomInterfaceOnLuid(v2 + 16);
  v16 = v6;
  v8 = v6;
  if ( !v6 )
  {
    v9 = -1073741275;
LABEL_7:
    WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPSecTaskOffloadOffloadCurrentConfigChange", v9);
    return WfpReleaseFastReadLock(&gItomIfdbLock, &v15);
  }
  if ( a2[1] >= 2u )
  {
    v5 = (_DWORD)a2 + 112;
    if ( RtlCompareMemory(a2 + 112, (const void *)(v6 + 72), 0x20uLL) == 32 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_2ae15d986fe3373936925606ec281c0c_Traceguids);
      }
      v9 = -1073741823;
      goto LABEL_7;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
  ++gIPSecIfdbEpoch;
  WfpReleaseFastReadLock(&gItomIfdbLock, &v15);
  if ( byte_1C0202EB3 )
  {
    LOBYTE(v11) = 1;
    v12 = 1;
  }
  else
  {
    LOBYTE(v11) = a2[108] & 4;
    v12 = a2[108] & 2;
  }
  v13 = v16;
  IPSecSetOffloadInterfaceParams(
    v11,
    *(_DWORD *)(v16 + 112),
    (_DWORD)a2 + 52,
    v5,
    v11,
    v12,
    1,
    *(_QWORD *)(a1 + 8),
    v16);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_2ae15d986fe3373936925606ec281c0c_Traceguids);
  }
  IPSecTraceCapabilitiesV1(v13);
  IPSecTraceCapabilitiesV2(v13);
  return IPSecDeRefItomIf(v14, &v16);
}
