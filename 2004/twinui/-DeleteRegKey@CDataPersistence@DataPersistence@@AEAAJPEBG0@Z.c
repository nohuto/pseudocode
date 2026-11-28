/*
 * XREFs of ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x1801C9EA0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&_::Run @ 0x1801CA300 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b250194da9e84a13c341162b6015d8_ea_1801CA300.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x1800413C0 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::DeleteRegKey(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const WCHAR *a3)
{
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  HKEY v6; // rcx
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = 0LL;
  if ( (int)DataPersistence::CDataPersistence::GetRegKey(this, a2, 0LL, 1, &hKey) < 0 )
  {
    v5 = 0;
  }
  else
  {
    if ( *a3 )
      v4 = RegDeleteKeyExW(hKey, a3, 0xF003Fu, 0);
    else
      v4 = RegDeleteTreeW(hKey, 0LL);
    v5 = v4;
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x80070000;
  }
  v6 = hKey;
  hKey = 0LL;
  if ( v6 )
    RegCloseKey(v6);
  return v5;
}
