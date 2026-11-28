/*
 * XREFs of IPSecNlClientTaskOffloadChangeIndication @ 0x1C00B5AF0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecPauseOffloadOnInterface @ 0x1C00B55D0 (IPSecPauseOffloadOnInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B5B84 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C00B5C5C (IPSecResumeOffloadOnInterface.c)
 *     WPP_SF_Dd @ 0x1C0131400 (WPP_SF_Dd.c)
 */

PDEVICE_OBJECT *__fastcall IPSecNlClientTaskOffloadChangeIndication(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdi
  PDEVICE_OBJECT *result; // rax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx

  v6 = *(_QWORD *)(a1 + 8) + 16LL;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    result = (PDEVICE_OBJECT *)WPP_SF_Dd(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 14LL,
                                 &WPP_2ae15d986fe3373936925606ec281c0c_Traceguids);
  }
  v8 = a2 - 3;
  if ( !v8 )
    return (PDEVICE_OBJECT *)IPSecPauseOffloadOnInterface(v6);
  v9 = v8 - 1;
  if ( !v9 )
    return (PDEVICE_OBJECT *)IPSecResumeOffloadOnInterface(v6);
  v10 = v9 - 1;
  if ( !v10 )
    return (PDEVICE_OBJECT *)IPSecPauseOffloadOnInterface(v6);
  v11 = v10 - 1;
  if ( !v11 )
    return (PDEVICE_OBJECT *)IPSecResumeOffloadOnInterface(v6);
  if ( v11 == 2 )
    return (PDEVICE_OBJECT *)IPSecTaskOffloadOffloadCurrentConfigChange(a1, a3);
  return result;
}
