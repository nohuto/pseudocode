/*
 * XREFs of ?OnSingletonDeinit@CSimPinEventListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800AC590
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CSimPinEventListener::OnSingletonDeinit(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( *((_DWORD *)this + 52) )
  {
    v2 = *((_QWORD *)this + 23);
    if ( v2 )
    {
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2) >= 0 )
      {
        *((_DWORD *)this + 52) = 0;
        v3 = *((_QWORD *)this + 23);
        if ( v3 )
        {
          *((_QWORD *)this + 23) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
        }
      }
    }
  }
  if ( *((_DWORD *)this + 53) )
  {
    v4 = *((_QWORD *)this + 24);
    if ( v4 )
    {
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4) >= 0 )
      {
        *((_DWORD *)this + 53) = 0;
        v5 = *((_QWORD *)this + 24);
        if ( v5 )
        {
          *((_QWORD *)this + 24) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
      }
    }
  }
}
