/*
 * XREFs of ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BAD00
 * Callers:
 *     ?OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BA520 (-OnSingletonInit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_RetrieveActiveCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  __int64 v2; // rbp
  unsigned __int64 v3; // rbx
  __int64 v4; // rdi
  DWORD pcbData[4]; // [rsp+40h] [rbp-108h] BYREF
  WCHAR String2[104]; // [rsp+50h] [rbp-F8h] BYREF

  memset_0(String2, 0, 0xC8uLL);
  pcbData[0] = 100;
  if ( !RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, String2, pcbData) )
  {
    v2 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    while ( CompareStringOrdinal(
              *(LPCWCH *)((char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + v3 + 16),
              -1,
              String2,
              -1,
              1) != 2 )
    {
      ++v2;
      v3 += 24LL;
      v4 = v2;
      if ( v3 >= 0xD8 )
        goto LABEL_7;
    }
    *((_QWORD *)this + 21) = (char *)&SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes + 24 * v4;
  }
LABEL_7:
  if ( !*((_QWORD *)this + 21) )
    *((_QWORD *)this + 21) = &SystemSettings::DataModel::CMouseCursorHelper::s_rgCursorSchemes;
  return 0LL;
}
