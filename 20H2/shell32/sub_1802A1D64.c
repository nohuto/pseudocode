/*
 * XREFs of sub_1802A1D64 @ 0x1802A1D64
 * Callers:
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

HRESULT __fastcall sub_1802A1D64(__int64 a1, const WCHAR *a2)
{
  HRESULT result; // eax
  unsigned int v5; // ebx
  PCWSTR *v6; // rdi
  _QWORD v7[6]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ReturnedString[264]; // [rsp+270h] [rbp+170h] BYREF

  v7[0] = L"1";
  v7[1] = L"Y";
  v7[2] = L"Yes";
  v7[3] = L"T";
  v7[4] = L"True";
  memset(pszPathOut, 0, 0x208uLL);
  memset(ReturnedString, 0, 0x208uLL);
  result = PathCchCombine(pszPathOut, 0x104uLL, a2, L"autorun.inf");
  if ( result >= 0 )
  {
    GetPrivateProfileStringW(L"Content", L"Camera", &pszStart, ReturnedString, 0x104u, pszPathOut);
    v5 = 0;
    v6 = (PCWSTR *)v7;
    do
    {
      result = StrCmpIW(ReturnedString, *v6);
      if ( !result )
        *(_DWORD *)(a1 + 16) |= 0x20000u;
      ++v5;
      ++v6;
    }
    while ( v5 < 5 );
  }
  return result;
}
