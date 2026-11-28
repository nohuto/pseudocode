/*
 * XREFs of sub_1803145E8 @ 0x1803145E8
 * Callers:
 *     sub_180307740 @ 0x180307740 (sub_180307740.c)
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_18030A614 @ 0x18030A614 (sub_18030A614.c)
 */

char __fastcall sub_1803145E8(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v5) )
    {
      sub_18030A614(*(_QWORD *)(a1 + 176));
      return 1;
    }
  }
  return v2;
}
