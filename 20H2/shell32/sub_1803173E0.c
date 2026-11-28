/*
 * XREFs of sub_1803173E0 @ 0x1803173E0
 * Callers:
 *     sub_18031954C @ 0x18031954C (sub_18031954C.c)
 * Callees:
 *     sub_180300ECC @ 0x180300ECC (sub_180300ECC.c)
 *     sub_180303C48 @ 0x180303C48 (sub_180303C48.c)
 */

__int64 __fastcall sub_1803173E0(__int64 a1)
{
  int v2; // edi
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 2064) == 1 )
  {
    v2 = 0;
  }
  else
  {
    v5 = a1;
    v2 = sub_180300ECC(*(_QWORD *)(a1 + 2056), &v5);
  }
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 2056);
    *(_DWORD *)(a1 + 2064) = 1;
    *(_DWORD *)(v3 + 16) = 1032268546;
    sub_180303C48(*(_QWORD *)(a1 + 2056), *(float *)(*(_QWORD *)(a1 + 2056) + 16LL));
  }
  return (unsigned int)v2;
}
