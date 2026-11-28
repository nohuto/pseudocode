/*
 * XREFs of sub_1C00663F0 @ 0x1C00663F0
 * Callers:
 *     sub_1C00528B0 @ 0x1C00528B0 (sub_1C00528B0.c)
 * Callees:
 *     sub_1C0045150 @ 0x1C0045150 (sub_1C0045150.c)
 *     sub_1C006DC64 @ 0x1C006DC64 (sub_1C006DC64.c)
 */

__int64 __fastcall sub_1C00663F0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 688);
  sub_1C006DC64(v1 + 56);
  sub_1C006DC64(v1 + 72);
  result = sub_1C0045150(v1, v3, (__int64)L"BrokenVideo");
  _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 8uLL);
  return result;
}
