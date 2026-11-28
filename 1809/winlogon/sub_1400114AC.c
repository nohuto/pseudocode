/*
 * XREFs of sub_1400114AC @ 0x1400114AC
 * Callers:
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_140022A10 @ 0x140022A10 (sub_140022A10.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140035F60 @ 0x140035F60 (sub_140035F60.c)
 */

__int64 __fastcall sub_1400114AC(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+44h] [rbp+Ch]

  v4 = HIDWORD(a1);
  v1 = 0;
  v3 = 0;
  sub_140011A60(a1, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", L"EnableSiHostIntegration", 0LL, &v3);
  if ( v3 )
    return (unsigned __int8)sub_140035F60() != 0;
  return v1;
}
