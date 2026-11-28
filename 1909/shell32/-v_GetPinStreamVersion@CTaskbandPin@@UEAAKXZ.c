/*
 * XREFs of ?v_GetPinStreamVersion@CTaskbandPin@@UEAAKXZ @ 0x180042420
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CTaskbandPin::v_GetPinStreamVersion(CTaskbandPin *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  __int64 result; // rax
  DWORD v4; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v5; // [rsp+44h] [rbp-14h] BYREF

  v4 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
             L"FavoritesVersion",
             0x10u,
             0LL,
             &v5,
             &v4);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  result = v5;
  if ( v2 < 0 )
    return 0LL;
  return result;
}
