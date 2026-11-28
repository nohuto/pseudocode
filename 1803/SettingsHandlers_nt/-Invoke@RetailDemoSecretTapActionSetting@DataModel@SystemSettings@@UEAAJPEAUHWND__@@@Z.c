/*
 * XREFs of ?Invoke@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E8DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801E9014 (-_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::Invoke(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        HWND a2)
{
  ULONGLONG TickCount64; // rdx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rax

  if ( *((_DWORD *)this + 54)
    || SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(this) )
  {
    TickCount64 = GetTickCount64();
    v5 = *((_DWORD *)this + 54);
    if ( v5 && TickCount64 - *((_QWORD *)this + 28) > *((_QWORD *)this + 31) )
    {
      *((_DWORD *)this + 54) = 0;
      *((_QWORD *)this + 28) = 0LL;
      v5 = 0;
    }
    v6 = v5 + 1;
    *((_QWORD *)this + 28) = TickCount64;
    *((_DWORD *)this + 54) = v6;
    if ( v6 == *((_DWORD *)this + 60) )
    {
      *((_DWORD *)this + 54) = 0;
      *((_QWORD *)this + 28) = 0LL;
      if ( !*((_QWORD *)this + 29) )
      {
        v7 = *(_QWORD *)this;
        *((_QWORD *)this + 29) = a2;
        (*(void (__fastcall **)(SystemSettings::DataModel::RetailDemoSecretTapActionSetting *, SystemSettings::DataModel::RetailDemoSecretTapActionSetting *))(v7 + 192))(
          this,
          this);
      }
    }
  }
  return 0LL;
}
