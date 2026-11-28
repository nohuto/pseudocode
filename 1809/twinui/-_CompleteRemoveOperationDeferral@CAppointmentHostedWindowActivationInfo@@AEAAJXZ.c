/*
 * XREFs of ?_CompleteRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@AEAAJXZ @ 0x1801257C0
 * Callers:
 *     ?OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ @ 0x180122A50 (-OnWindowDestroyed@CAppointmentHostedWindowActivationInfo@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::_CompleteRemoveOperationDeferral(
        CAppointmentHostedWindowActivationInfo *this)
{
  int v1; // edx
  unsigned int v3; // esi
  __int64 v4; // rbx
  __int64 *v5; // rbx

  v1 = *((_DWORD *)this + 50);
  v3 = v1 != 2 ? 0x8000FFFF : 0;
  if ( v1 == 2 )
  {
    v4 = *((_QWORD *)this + 27);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4 + 8) + 24LL))(*(_QWORD *)(v4 + 8), v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v4 + 8));
    v5 = (__int64 *)*((_QWORD *)this + 27);
    if ( v5 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5 + 1);
      operator delete(v5);
    }
    *((_QWORD *)this + 27) = 0LL;
    *((_DWORD *)this + 50) = 0;
  }
  return v3;
}
