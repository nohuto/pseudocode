/*
 * XREFs of DriverEntry_0 @ 0x1C001CEB0
 * Callers:
 *     FxDriverEntry @ 0x1C001CE80 (FxDriverEntry.c)
 * Callees:
 *     DriverEntry @ 0x1C0001874 (DriverEntry.c)
 *     ?FxStubDriverUnloadCommon@@YAXXZ @ 0x1C001CE4C (-FxStubDriverUnloadCommon@@YAXXZ.c)
 *     ?FxStubInitTypes@@YAJXZ @ 0x1C001D038 (-FxStubInitTypes@@YAJXZ.c)
 *     ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z @ 0x1C001D0C0 (-FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z.c)
 *     WdfVersionBind_0 @ 0x1C001D206 (WdfVersionBind_0.c)
 */

NTSTATUS __stdcall DriverEntry_0(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  int inited; // ebx
  struct _IO_CSQ *DriverUnload; // rax

  if ( !DriverObject )
    return DriverEntry(0LL, RegistryPath);
  qword_1C00239F0 = (__int64)DriverObject;
  DestinationString.Buffer = (wchar_t *)&unk_1C0023A00;
  *(_DWORD *)&DestinationString.Length = 34078720;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind_0(DriverObject, &DestinationString, &unk_1C0021000, &WdfDriverGlobals);
  if ( result >= 0 )
  {
    WdfDriverMiniportUnloadOverride = *(_QWORD *)(WdfFunctions_01015 + 1608);
    inited = FxStubBindClasses((struct _WDF_BIND_INFO *)&unk_1C0021000);
    if ( inited < 0
      || (inited = FxStubInitTypes(), inited < 0)
      || (inited = DriverEntry(DriverObject, RegistryPath), inited < 0) )
    {
      FxStubDriverUnloadCommon();
      return inited;
    }
    else
    {
      if ( WdfDriverGlobals->DisplaceDriverUnload )
      {
        DriverUnload = Csq;
        if ( DriverObject->DriverUnload )
          DriverUnload = (struct _IO_CSQ *)DriverObject->DriverUnload;
        Csq = DriverUnload;
        DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))FxStubDriverUnload;
      }
      else if ( (WdfDriverGlobals->DriverFlags & 2) != 0 )
      {
        WdfDriverMiniportUnloadOverride = (__int64)FxStubDriverMiniportUnload;
      }
      return 0;
    }
  }
  return result;
}
