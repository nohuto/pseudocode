/*
 * XREFs of HidpCleanUpFdo @ 0x1C0035D70
 * Callers:
 *     HidpIrpMajorClose @ 0x1C0001BD0 (HidpIrpMajorClose.c)
 *     HidpRemoveDevice @ 0x1C0036108 (HidpRemoveDevice.c)
 * Callees:
 *     DequeueFdoExt @ 0x1C00177B8 (DequeueFdoExt.c)
 *     HidpDeleteDeviceObjects @ 0x1C00350E4 (HidpDeleteDeviceObjects.c)
 *     FreeDeviceResources @ 0x1C0035BF4 (FreeDeviceResources.c)
 */

char __fastcall HidpCleanUpFdo(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  struct _IO_WORKITEM *v4; // rcx

  DequeueFdoExt(a1);
  v2 = *(_QWORD *)(a1 + 672);
  if ( *(_QWORD *)(a1 + 680) != v2 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 680) = 0LL;
    v2 = *(_QWORD *)(a1 + 672);
  }
  if ( *(_QWORD *)(a1 + 688) != v2 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    *(_QWORD *)(a1 + 688) = 0LL;
    v2 = *(_QWORD *)(a1 + 672);
  }
  if ( g_RecorderLog != v2 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    v3 = *(_QWORD *)(a1 + 672);
    if ( *(_QWORD *)(a1 + 680) == v3 )
      *(_QWORD *)(a1 + 680) = 0LL;
    if ( *(_QWORD *)(a1 + 688) == v3 )
      *(_QWORD *)(a1 + 688) = 0LL;
    *(_QWORD *)(a1 + 672) = 0LL;
  }
  FreeDeviceResources(a1);
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 256));
  v4 = *(struct _IO_WORKITEM **)(a1 + 1688);
  if ( v4 )
  {
    IoFreeWorkItem(v4);
    *(_QWORD *)(a1 + 1688) = 0LL;
  }
  IoWMIRegistrationControl(*(PDEVICE_OBJECT *)a1, 2u);
  return HidpDeleteDeviceObjects(a1);
}
