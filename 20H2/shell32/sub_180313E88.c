/*
 * XREFs of sub_180313E88 @ 0x180313E88
 * Callers:
 *     sub_180307740 @ 0x180307740 (sub_180307740.c)
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_180314944 @ 0x180314944 (sub_180314944.c)
 */

char __fastcall sub_180313E88(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::Element::AnimationChange;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v4) )
    {
      if ( *(_BYTE *)(a1 + 160) )
        sub_180314944(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
    }
  }
  return 0;
}
