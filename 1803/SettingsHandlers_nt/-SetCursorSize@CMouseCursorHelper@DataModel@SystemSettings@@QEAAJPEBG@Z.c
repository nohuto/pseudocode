/*
 * XREFs of ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1800BA670
 * Callers:
 *     ?SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800BA730 (-SetValue@CMouseCursorSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x1800BA7C8 (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const WCHAR *a2)
{
  LPCWCH *v3; // rbx
  unsigned int v4; // edi
  unsigned __int64 v5; // rsi
  SystemSettings::DataModel::CMouseCursorHelper *v6; // rcx

  v3 = (LPCWCH *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  v4 = -2147024809;
  v5 = 0LL;
  while ( CompareStringOrdinal(v3[1], -1, *(LPCWCH *)(qword_180463BF8 + 8), -1, 1) != 2
       || CompareStringOrdinal(*v3, -1, a2, -1, 1) != 2 )
  {
    v5 += 24LL;
    v3 += 3;
    if ( v5 >= 0xD8 )
      return v4;
  }
  if ( v3 == (LPCWCH *)qword_180463BF8 )
    return 1;
  else
    return (unsigned int)SystemSettings::DataModel::CMouseCursorHelper::_ApplyCursorScheme(
                           v6,
                           (const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *)v3);
}
