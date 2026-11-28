/*
 * XREFs of sub_1803CE2C0 @ 0x1803CE2C0
 * Callers:
 *     sub_1803CD80C @ 0x1803CD80C (sub_1803CD80C.c)
 * Callees:
 *     sub_1803CE4C8 @ 0x1803CE4C8 (sub_1803CE4C8.c)
 */

__int64 __fastcall sub_1803CE2C0(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 152) == 0;
  *(_DWORD *)(a1 + 272) = 1;
  if ( v1 )
  {
    sub_1803CE4C8(a1, 4LL, 4LL);
    return IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 80), a1 + 48, 1LL);
  }
  return result;
}
