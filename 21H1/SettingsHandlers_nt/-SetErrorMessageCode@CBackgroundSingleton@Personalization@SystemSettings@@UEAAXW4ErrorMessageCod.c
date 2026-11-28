/*
 * XREFs of ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x180131760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 528) = a2;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 & -(__int64)(a1 != 168)) + 88LL))(a1 & -(__int64)(a1 != 168));
}
