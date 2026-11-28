/*
 * XREFs of sub_14001216C @ 0x14001216C
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_140027654 @ 0x140027654 (sub_140027654.c)
 *     sub_1400321B4 @ 0x1400321B4 (sub_1400321B4.c)
 *     sub_14005C680 @ 0x14005C680 (sub_14005C680.c)
 *     sub_140064540 @ 0x140064540 (sub_140064540.c)
 * Callees:
 *     sub_1400121F8 @ 0x1400121F8 (sub_1400121F8.c)
 */

__int64 __fastcall sub_14001216C(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  HKEY v4; // rcx
  __int64 result; // rax
  bool v8; // zf
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  unsigned int Data; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(HKEY *)(a1 + 128);
  Data = a3;
  if ( v4 || (sub_1400121F8(a1), v4 = *(HKEY *)(a1 + 128), result = Data, v4) )
  {
    cbData = 4;
    v8 = RegQueryValueExW(v4, a2, 0LL, &Type, (LPBYTE)&Data, &cbData) == 0;
    result = Data;
    if ( v8 && Type != 4 )
      return a3;
  }
  return result;
}
