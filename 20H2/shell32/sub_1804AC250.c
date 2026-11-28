/*
 * XREFs of sub_1804AC250 @ 0x1804AC250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180368758 @ 0x180368758 (sub_180368758.c)
 *     sub_180392A6C @ 0x180392A6C (sub_180392A6C.c)
 */

char __fastcall sub_1804AC250(__int64 a1, int (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  char v4; // bl
  LPCWSTR pszStr2; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)sub_180392A6C((__int64 (__fastcall ***)(_QWORD, void *, __int64 *))a2, (LPVOID *)&pszStr2) >= 0 )
  {
    if ( !StrCmpICW(*(LPCWSTR *)(a1 + 48), pszStr2) )
      v4 = sub_180368758(a1 + 56, a2);
    CoTaskMemFree((LPVOID)pszStr2);
  }
  return v4;
}
