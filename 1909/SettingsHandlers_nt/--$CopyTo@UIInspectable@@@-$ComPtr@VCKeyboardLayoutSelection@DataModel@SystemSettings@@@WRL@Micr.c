/*
 * XREFs of ??$CopyTo@UIInspectable@@@?$ComPtr@VCKeyboardLayoutSelection@DataModel@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180049DA0
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801222F0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CKeyboardLayoutSelection>::CopyTo<IInspectable>(
        __int64 a1,
        __int64 a2)
{
  return (**(__int64 (__fastcall ***)(__int64, GUID *, __int64))(*(_QWORD *)a1 + 32LL))(
           *(_QWORD *)a1 + 32LL,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
}
