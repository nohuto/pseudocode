/*
 * XREFs of ??1CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800FE638
 * Callers:
 *     ??_GCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800FE970 (--_GCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::~CTrayNotifyImpl(
        SystemSettings::NotificationsDataModel::CTrayNotifyImpl *this)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  __int64 v4; // rdx

  v2 = (_QWORD *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 6); ++i )
    {
      v2 = (_QWORD *)*((_QWORD *)this + 5);
      v4 = v2[i];
      if ( v4 )
      {
        v2[i] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        v2 = (_QWORD *)*((_QWORD *)this + 5);
      }
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
}
