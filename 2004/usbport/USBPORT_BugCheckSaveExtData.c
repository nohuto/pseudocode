/*
 * XREFs of USBPORT_BugCheckSaveExtData @ 0x1C0038B40
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_BugCheckSaveExtData(
        KBUGCHECK_CALLBACK_REASON Reason,
        struct _KBUGCHECK_REASON_CALLBACK_RECORD *Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  ULONG_PTR v5; // rdi
  bool v6; // zf

  if ( ReasonSpecificDataLength >= 0x30 && USBPORT_CurrentFdo )
  {
    v5 = *(_QWORD *)(USBPORT_CurrentFdo + 64);
    USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
    v6 = ReasonSpecificData[2] == 0;
    ReasonSpecificData[10] = *(_DWORD *)(*(_QWORD *)(v5 + 1096) + 72LL) + 7168;
    if ( !v6 )
    {
      *((_QWORD *)ReasonSpecificData + 4) = v5;
      *((_OWORD *)ReasonSpecificData + 1) = GuidSaveUsbExtData;
    }
  }
}
