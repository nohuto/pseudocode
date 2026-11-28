/*
 * XREFs of sub_1800CF8D8 @ 0x1800CF8D8
 * Callers:
 *     sub_180095BD4 @ 0x180095BD4 (sub_180095BD4.c)
 *     sub_1800CF718 @ 0x1800CF718 (sub_1800CF718.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800CF8D8(__int64 a1)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 1;
  v3 = *(_DWORD *)(a1 + 1076);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *(_DWORD *)(a1 + 1076) = 0;
  }
  return result;
}
