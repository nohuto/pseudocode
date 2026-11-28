/*
 * XREFs of sub_140064E7C @ 0x140064E7C
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 */

__int64 __fastcall sub_140064E7C(__int64 a1, int a2)
{
  unsigned int *v2; // rbx
  __int64 result; // rax

  v2 = (unsigned int *)(a1 + 88);
  result = *(unsigned int *)(a1 + 88);
  if ( (_DWORD)result == -1 || !a2 )
  {
    sub_140011A60(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"DisplayLastLogonInfo",
      0,
      (LPBYTE)(a1 + 88));
    return *v2;
  }
  return result;
}
