/*
 * XREFs of sub_1803CE688 @ 0x1803CE688
 * Callers:
 *     sub_1803CCE00 @ 0x1803CCE00 (sub_1803CCE00.c)
 *     sub_1803CD80C @ 0x1803CD80C (sub_1803CD80C.c)
 *     sub_1803CDB40 @ 0x1803CDB40 (sub_1803CDB40.c)
 *     sub_1803CDD00 @ 0x1803CDD00 (sub_1803CDD00.c)
 *     sub_1803CDF9C @ 0x1803CDF9C (sub_1803CDF9C.c)
 *     sub_1803CE0B4 @ 0x1803CE0B4 (sub_1803CE0B4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CE688(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  HWND v5; // rcx

  result = *a2;
  if ( (_DWORD)result != *(_DWORD *)(a1 + 256) )
  {
    v5 = *(HWND *)(a1 + 160);
    if ( v5 )
    {
      InvalidateRect(v5, 0LL, 1);
      result = *a2;
    }
  }
  *(_DWORD *)(a1 + 256) = result;
  return result;
}
