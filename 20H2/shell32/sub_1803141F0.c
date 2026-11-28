/*
 * XREFs of sub_1803141F0 @ 0x1803141F0
 * Callers:
 *     sub_180307740 @ 0x180307740 (sub_180307740.c)
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_18030609C @ 0x18030609C (sub_18030609C.c)
 */

char __fastcall sub_1803141F0(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v5) )
    {
      sub_18030609C(*(_QWORD *)(a1 + 176));
      return 1;
    }
  }
  return v2;
}
