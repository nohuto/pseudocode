/*
 * XREFs of sub_1800D72A0 @ 0x1800D72A0
 * Callers:
 *     sub_1800D720C @ 0x1800D720C (sub_1800D720C.c)
 * Callees:
 *     sub_1800D7354 @ 0x1800D7354 (sub_1800D7354.c)
 *     sub_1800D7444 @ 0x1800D7444 (sub_1800D7444.c)
 *     sub_18050E934 @ 0x18050E934 (sub_18050E934.c)
 */

__int64 __fastcall sub_1800D72A0(int a1, BOOL a2, _QWORD *a3)
{
  int v3; // ebx
  const wchar_t *v5; // rcx
  BOOL IsMember; // [rsp+38h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  IsMember = a2;
  *a3 = 0LL;
  if ( a1 || !NtCurrentPeb()->SessionId )
  {
    v5 = L"AU";
    return (unsigned int)sub_1800D7354(v5);
  }
  if ( !CheckTokenMembership(0LL, &unk_1805FF310, &IsMember) || IsMember )
  {
    v3 = -2147467259;
    goto LABEL_11;
  }
  v3 = sub_1800D7444((LPWSTR *)&hMem);
  if ( v3 < 0 )
  {
LABEL_11:
    if ( !(unsigned int)sub_18050E934() )
      return (unsigned int)v3;
    v5 = L"SY";
    return (unsigned int)sub_1800D7354(v5);
  }
  v3 = sub_1800D7354(hMem);
  LocalFree(hMem);
  return (unsigned int)v3;
}
