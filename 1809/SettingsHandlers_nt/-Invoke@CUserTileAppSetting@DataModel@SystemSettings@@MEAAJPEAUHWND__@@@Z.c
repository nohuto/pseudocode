/*
 * XREFs of ?Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D8B00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801D9A78 (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 *     ?GetContractExtensionId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802467CC (-GetContractExtensionId@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::Invoke(
        SystemSettings::DataModel::CUserTileAppSetting *this,
        HWND a2)
{
  int ContractExtensionId; // ebx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v6; // rax
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF
  HSTRING v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  ContractExtensionId = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 27) + 56LL))(
                          *((_QWORD *)this + 27),
                          &v9);
  if ( ContractExtensionId >= 0 )
  {
    string = 0LL;
    ContractExtensionId = SystemSettings::StorageSenseHandlers::CAppTileData::GetContractExtensionId(
                            *((SystemSettings::StorageSenseHandlers::CAppTileData **)this + 27),
                            &string);
    if ( ContractExtensionId >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v9, 0LL);
      ContractExtensionId = SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp(v6, StringRawBuffer, a2);
    }
    if ( string )
      WindowsDeleteString(string);
  }
  if ( v9 )
    WindowsDeleteString(v9);
  return (unsigned int)ContractExtensionId;
}
