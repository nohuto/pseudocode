/*
 * XREFs of sub_1803CC4FC @ 0x1803CC4FC
 * Callers:
 *     sub_1803CE384 @ 0x1803CE384 (sub_1803CE384.c)
 * Callees:
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 */

__int64 __fastcall sub_1803CC4FC(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  sub_18006DD20(*(_QWORD *)(a1 + 176), &v3, 0LL);
  v1 = &unk_18063A408;
  result = 0LL;
  do
  {
    if ( v3 < *v1 )
      break;
    result = (unsigned int)(result + 1);
    ++v1;
  }
  while ( v1 != (_DWORD *)&unk_18063A420 );
  return result;
}
