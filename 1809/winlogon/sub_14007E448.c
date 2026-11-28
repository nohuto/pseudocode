/*
 * XREFs of sub_14007E448 @ 0x14007E448
 * Callers:
 *     sub_14007E5F4 @ 0x14007E5F4 (sub_14007E5F4.c)
 * Callees:
 *     sub_14007DDD8 @ 0x14007DDD8 (sub_14007DDD8.c)
 *     sub_14007E244 @ 0x14007E244 (sub_14007E244.c)
 */

__int64 __fastcall sub_14007E448(HKEY a1, _DWORD *a2)
{
  unsigned __int32 v3; // ebx
  LSTATUS Value; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = a1;
  v3 = sub_14007E244(0x20019u, &hKey);
  if ( !v3 )
  {
    Value = RegQueryValueExW(hKey, L"RespecializeFailures", 0LL, 0LL, 0LL, 0LL);
    v3 = Value;
    if ( Value )
    {
      if ( Value == 2 )
      {
        *a2 = 0;
        v3 = 0;
      }
    }
    else
    {
      *a2 = 1;
    }
    sub_14007DDD8(hKey);
  }
  return v3;
}
