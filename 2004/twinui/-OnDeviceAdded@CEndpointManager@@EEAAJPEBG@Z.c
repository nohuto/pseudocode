/*
 * XREFs of ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x1803D31E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C03FC (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x1803D2D94 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceAdded(CEndpointManager *this, const unsigned __int16 *a2)
{
  int NewDeviceMonitor; // ebx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+50h] [rbp+20h] BYREF
  int v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  NewDeviceMonitor = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64 *))(**((_QWORD **)this + 1)
                                                                                            + 40LL))(
                       *((_QWORD *)this + 1),
                       a2,
                       &v10);
  if ( NewDeviceMonitor >= 0 )
  {
    v7 = 0LL;
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
           v10,
           &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
           &v7);
    v8 = 1;
    NewDeviceMonitor = v5;
    if ( v5 >= 0 )
    {
      NewDeviceMonitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8);
      if ( NewDeviceMonitor >= 0 && !v8 )
      {
        NewDeviceMonitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v9);
        if ( NewDeviceMonitor >= 0 && v9 == 1 )
          NewDeviceMonitor = CEndpointManager::CreateNewDeviceMonitor((HWND *)this, a2);
      }
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v10);
  return (unsigned int)NewDeviceMonitor;
}
