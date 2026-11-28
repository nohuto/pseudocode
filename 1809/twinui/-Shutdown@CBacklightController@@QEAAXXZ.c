/*
 * XREFs of ?Shutdown@CBacklightController@@QEAAXXZ @ 0x18027E05C
 * Callers:
 *     ??0InputGlobalToolHandler@@QEAA@XZ @ 0x18005C33C (--0InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1InputGlobalToolHandler@@QEAA@XZ @ 0x18027C768 (--1InputGlobalToolHandler@@QEAA@XZ.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x1803DE430 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CBacklightController::Shutdown(CBacklightController *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    PowerSettingUnregisterNotification(v2);
    v3 = (void *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 4) = 0LL;
    if ( v3 )
    {
      PowerSettingUnregisterNotification(v3);
      *((_QWORD *)this + 3) = 0LL;
    }
  }
}
