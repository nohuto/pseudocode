/*
 * XREFs of sub_180530394 @ 0x180530394
 * Callers:
 *     sub_18052F6D0 @ 0x18052F6D0 (sub_18052F6D0.c)
 *     sub_18052F8F0 @ 0x18052F8F0 (sub_18052F8F0.c)
 *     sub_1805302A0 @ 0x1805302A0 (sub_1805302A0.c)
 *     sub_1805303F0 @ 0x1805303F0 (sub_1805303F0.c)
 *     sub_180530500 @ 0x180530500 (sub_180530500.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180530394(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 )
    return *(_DWORD *)(v1 + 24) != 0 ? 0x80070005 : 0;
  else
    return 2147549183LL;
}
