/*
 * XREFs of ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1803F1DA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800A54BC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x180310C6C (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?_PlayToDestroy@DevicesUI@@AEAAXXZ @ 0x1803F3880 (-_PlayToDestroy@DevicesUI@@AEAAXXZ.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1803F5304 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?Shutdown@CCollapsibleDeviceList@@QEAAXXZ @ 0x1803F7E60 (-Shutdown@CCollapsibleDeviceList@@QEAAXXZ.c)
 */

void __fastcall DevicesUI::OnDestroy(DevicesUI *this)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // rcx
  DirectUI::SimpleTimer *v8; // rcx
  HWND v9; // rcx
  CCollapsibleDeviceList *v10; // rcx

  if ( (unsigned int)WinSqmIsOptedIn(this) && *((_QWORD *)this + 86) && !*((_BYTE *)this + 460) )
  {
    DevicesUI::_WriteCharmActionSqm(this, 0LL);
    v2 = *((_QWORD *)this + 85);
    LOBYTE(v3) = 0;
    v4 = 0LL;
    v5 = 0;
    if ( v2 )
    {
      LOBYTE(v3) = *(_BYTE *)(v2 + 2);
      v4 = *(unsigned int *)(v2 + 4);
      v5 = *(_DWORD *)(v2 + 8);
    }
    WriteCommonSqmData(*((_QWORD *)this + 86), *((unsigned int *)this + 112), v3, v4, v5);
    LOBYTE(v6) = *((_BYTE *)this + 452);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 86) + 88LL))(*((_QWORD *)this + 86), v6);
  }
  if ( *((_DWORD *)this + 112) != 1 )
  {
    if ( *((_DWORD *)this + 112) == 2 )
    {
      DevicesUI::_PlayToDestroy(this);
    }
    else if ( *((_DWORD *)this + 112) == 8 )
    {
      v7 = *((_QWORD *)this + 93);
      if ( v7 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 88LL))(v7, *((_QWORD *)this + 66));
    }
  }
  v8 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 92);
  if ( v8 )
    DirectUI::SimpleTimer::Stop(v8);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 90) + 64LL))(
    *((_QWORD *)this + 90),
    *((unsigned int *)this + 112));
  v9 = (HWND)*((_QWORD *)this + 66);
  *((_QWORD *)this + 85) = 0LL;
  if ( v9 )
    DestroyWindow(v9);
  v10 = (CCollapsibleDeviceList *)*((_QWORD *)this + 55);
  if ( v10 )
    CCollapsibleDeviceList::Shutdown(v10);
  FlowUIBase::OnDestroy(this);
}
