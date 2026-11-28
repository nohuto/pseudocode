/*
 * XREFs of ?GetProperty@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E7F00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::GetProperty(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx

  *a3 = 0LL;
  v5 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", (const unsigned __int16 *)a3) )
    return (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CMbnUnblockPinSetting *, struct IInspectable **))(*(_QWORD *)this + 216LL))(
             this,
             a3);
  return v5;
}
