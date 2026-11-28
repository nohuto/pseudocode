/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::GetFilterKeysState @ 0x18003CF94
 * Callers:
 *     ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x1800E3570 (-OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x18003C660 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 */

__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::GetFilterKeysState(__int64 a1)
{
  _DWORD *KeyState_tagFILTERKEYS_50; // rax
  __int128 v3; // xmm0
  __int64 v4; // xmm1_8
  __int64 result; // rax
  _DWORD pvParam[10]; // [rsp+20h] [rbp-28h] BYREF

  KeyState_tagFILTERKEYS_50 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(pvParam);
  v3 = *(_OWORD *)KeyState_tagFILTERKEYS_50;
  v4 = *((_QWORD *)KeyState_tagFILTERKEYS_50 + 2);
  result = a1;
  *(_OWORD *)a1 = v3;
  *(_QWORD *)(a1 + 16) = v4;
  return result;
}
