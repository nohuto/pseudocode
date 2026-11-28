/*
 * XREFs of sub_18003B000 @ 0x18003B000
 * Callers:
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 * Callees:
 *     sub_18003CB20 @ 0x18003CB20 (sub_18003CB20.c)
 *     sub_1800AFE1C @ 0x1800AFE1C (sub_1800AFE1C.c)
 *     sub_1800B7ADC @ 0x1800B7ADC (sub_1800B7ADC.c)
 *     sub_1800B9BD4 @ 0x1800B9BD4 (sub_1800B9BD4.c)
 */

__int64 __fastcall sub_18003B000(HKEY hkey, __int64 a2, const WCHAR *a3, __int64 a4, LPCVOID pvData, DWORD cbData)
{
  unsigned int Key; // ebx
  HKEY phkResult[4]; // [rsp+50h] [rbp-28h] BYREF

  memset(phkResult, 0, sizeof(phkResult));
  if ( (int)sub_18003CB20(hkey, a2, 0LL, phkResult) < 0 )
  {
    Key = 8;
  }
  else
  {
    Key = RegCreateKeyExW(hkey, L"UserChoice", 0, 0LL, 0, 0x60000u, 0LL, &phkResult[1], 0LL);
    if ( !Key )
    {
      sub_1800AFE1C(phkResult);
      Key = SHSetValueW(hkey, L"UserChoice", a3, 1u, pvData, cbData);
      sub_1800B7ADC(phkResult);
    }
  }
  sub_1800B9BD4(phkResult);
  return Key;
}
