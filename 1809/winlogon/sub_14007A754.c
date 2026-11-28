/*
 * XREFs of sub_14007A754 @ 0x14007A754
 * Callers:
 *     <none>
 * Callees:
 *     sub_140064908 @ 0x140064908 (sub_140064908.c)
 */

__int64 __fastcall sub_14007A754(__int64 a1, __int64 a2)
{
  exception::exception((exception *)a1, (const struct exception *)a2);
  *(_QWORD *)a1 = &off_140085600;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a2 + 40);
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 56);
  *(_OWORD *)(a1 + 72) = *(_OWORD *)(a2 + 72);
  *(_OWORD *)(a1 + 88) = *(_OWORD *)(a2 + 88);
  *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
  *(_OWORD *)(a1 + 120) = *(_OWORD *)(a2 + 120);
  *(_OWORD *)(a1 + 136) = *(_OWORD *)(a2 + 136);
  *(_OWORD *)(a1 + 152) = *(_OWORD *)(a2 + 152);
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  sub_140064908(
    (volatile signed __int32 **)(a1 + 168),
    *(volatile signed __int32 **)(a2 + 168),
    *(volatile signed __int32 **)(a2 + 176));
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  sub_140064908(
    (volatile signed __int32 **)(a1 + 184),
    *(volatile signed __int32 **)(a2 + 184),
    *(volatile signed __int32 **)(a2 + 192));
  return a1;
}
