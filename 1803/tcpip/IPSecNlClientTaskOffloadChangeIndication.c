/*
 * XREFs of IPSecNlClientTaskOffloadChangeIndication @ 0x1C01790D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     IPSecPauseOffloadOnInterface @ 0x1C017930C (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x1C0179428 (IPSecResumeOffloadOnInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01794DC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 */

PDEVICE_OBJECT *__fastcall IPSecNlClientTaskOffloadChangeIndication(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v7; // rdi
  PDEVICE_OBJECT *result; // rax
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx

  v3 = *(_QWORD *)(a1 + 8);
  v7 = v3 + 16;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    result = (PDEVICE_OBJECT *)WPP_SF_Dd(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 0xEu,
                                 (__int64)&WPP_2ae15d986fe3373936925606ec281c0c_Traceguids,
                                 *(_DWORD *)(v3 + 8),
                                 a2);
  }
  v9 = a2 - 3;
  if ( !v9 )
    return (PDEVICE_OBJECT *)IPSecPauseOffloadOnInterface(v7);
  v10 = v9 - 1;
  if ( !v10 )
    return (PDEVICE_OBJECT *)IPSecResumeOffloadOnInterface(v7);
  v11 = v10 - 1;
  if ( !v11 )
    return (PDEVICE_OBJECT *)IPSecPauseOffloadOnInterface(v7);
  v12 = v11 - 1;
  if ( !v12 )
    return (PDEVICE_OBJECT *)IPSecResumeOffloadOnInterface(v7);
  if ( v12 == 2 )
    return (PDEVICE_OBJECT *)IPSecTaskOffloadOffloadCurrentConfigChange(a1, a3);
  return result;
}
