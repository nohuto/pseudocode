/*
 * XREFs of ?UpdateUploadQuota@Tenant@Diagnostics@Microsoft@@UEAAXK@Z @ 0x1801D5F00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??R?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Diagnostics@Microsoft@@@Z @ 0x18006C43C (--R-$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVBandwidthMonitor@Dia.c)
 *     ?SetUploadQuota@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180080930 (-SetUploadQuota@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::Tenant::UpdateUploadQuota(
        Microsoft::Diagnostics::Tenant *this,
        unsigned int a2)
{
  __int64 v2; // rsi
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  void (__fastcall ***v7)(_QWORD, __int64); // rdx
  int v8; // eax

  v2 = a2;
  v4 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v5 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( (_DWORD)v2 == -1 )
  {
    v7 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0LL;
    if ( v7 )
      std::default_delete<Microsoft::Diagnostics::BandwidthMonitor>::operator()(v6, v7);
  }
  else
  {
    *((_DWORD *)this + 22) = v2;
    Microsoft::Diagnostics::BandwidthMonitor::SetUploadQuota(
      *((Microsoft::Diagnostics::BandwidthMonitor **)this + 14),
      v2);
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)this + 48LL))(this);
  v8 = _Mtx_unlock(v4);
  if ( v8 )
    std::_Throw_C_error(v8);
}
