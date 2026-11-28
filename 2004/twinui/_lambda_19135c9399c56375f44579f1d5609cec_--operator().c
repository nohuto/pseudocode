/*
 * XREFs of _lambda_19135c9399c56375f44579f1d5609cec_::operator() @ 0x1801C9834
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::Run @ 0x1801CA2F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_19135c9399c56375f44579f1d5609c_ea_1801CA2F0.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x1800413C0 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

LSTATUS __fastcall lambda_19135c9399c56375f44579f1d5609cec_::operator()(__int64 a1)
{
  __int64 v1; // rax
  LSTATUS result; // eax
  HKEY v4; // rcx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  hKey = 0LL;
  result = DataPersistence::CDataPersistence::GetRegKey(
             *(DataPersistence::CDataPersistence **)a1,
             *(char **)(v1 + 8),
             0LL,
             0,
             &hKey);
  if ( result >= 0 )
  {
    Data = *(_QWORD *)(a1 + 16);
    result = RegSetValueExW(hKey, L"PreferredLaunchViewSize", 0, 3u, (const BYTE *)&Data, 8u);
  }
  v4 = hKey;
  hKey = 0LL;
  if ( v4 )
    return RegCloseKey(v4);
  return result;
}
