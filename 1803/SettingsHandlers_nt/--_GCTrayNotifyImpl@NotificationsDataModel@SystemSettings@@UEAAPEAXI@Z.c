/*
 * XREFs of ??_GCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F08C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::NotificationsDataModel::CTrayNotifyImpl *__fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::`scalar deleting destructor'(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this,
        char a2)
{
  _QWORD *v4; // rcx
  unsigned __int64 i; // rdi
  __int64 v6; // rdx

  v4 = (_QWORD *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
    {
      v4 = (_QWORD *)*((_QWORD *)this + 5);
      v6 = v4[i];
      if ( v6 )
      {
        v4[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        v4 = (_QWORD *)*((_QWORD *)this + 5);
      }
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
