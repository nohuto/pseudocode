/*
 * XREFs of sub_1804247CC @ 0x1804247CC
 * Callers:
 *     sub_180424B4C @ 0x180424B4C (sub_180424B4C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804247CC(__int64 a1)
{
  __int64 result; // rax

  DirectUI::HWNDElement::HWNDElement((DirectUI::HWNDElement *)a1);
  *(_DWORD *)(a1 + 640) = 1;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_QWORD *)(a1 + 632) = 0LL;
  *(_QWORD *)a1 = &off_1805C71C0;
  *(_QWORD *)(a1 + 256) = off_1805C7128;
  *(_QWORD *)(a1 + 264) = off_1805C75C0;
  *(_QWORD *)(a1 + 272) = off_1805C7588;
  *(_QWORD *)(a1 + 280) = &off_1805C7578;
  result = a1;
  *(_QWORD *)(a1 + 712) = 0LL;
  *(_QWORD *)(a1 + 728) = 0LL;
  *(_QWORD *)(a1 + 736) = 0LL;
  *(_QWORD *)(a1 + 744) = 0LL;
  return result;
}
