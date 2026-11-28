/*
 * XREFs of sub_18031736C @ 0x18031736C
 * Callers:
 *     sub_180304060 @ 0x180304060 (sub_180304060.c)
 * Callees:
 *     sub_180300DFC @ 0x180300DFC (sub_180300DFC.c)
 *     sub_180303C48 @ 0x180303C48 (sub_180303C48.c)
 */

__int64 __fastcall sub_18031736C(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 2064) == 2 )
  {
    v2 = 0;
  }
  else
  {
    v5 = a1;
    v2 = sub_180300DFC(*(_QWORD *)(a1 + 2056), &v5);
  }
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 2056);
    *(_DWORD *)(a1 + 2064) = 2;
    *(_DWORD *)(v3 + 16) = 1018444121;
    sub_180303C48(*(_QWORD *)(a1 + 2056), *(float *)(*(_QWORD *)(a1 + 2056) + 16LL));
  }
  return (unsigned int)v2;
}
