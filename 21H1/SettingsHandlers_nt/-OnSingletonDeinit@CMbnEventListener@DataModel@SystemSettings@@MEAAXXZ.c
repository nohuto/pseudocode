/*
 * XREFs of ?OnSingletonDeinit@CMbnEventListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800ACB10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CMbnEventListener::OnSingletonDeinit(
        SystemSettings::DataModel::CMbnEventListener *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( *((_DWORD *)this + 50) )
  {
    if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 48LL))(*((_QWORD *)this + 23)) >= 0 )
    {
      *((_DWORD *)this + 50) = 0;
      v2 = *((_QWORD *)this + 23);
      if ( v2 )
      {
        *((_QWORD *)this + 23) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      }
    }
  }
  if ( *((_DWORD *)this + 51)
    && (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 48LL))(*((_QWORD *)this + 24)) >= 0 )
  {
    *((_DWORD *)this + 51) = 0;
    v3 = *((_QWORD *)this + 24);
    if ( v3 )
    {
      *((_QWORD *)this + 24) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
}
