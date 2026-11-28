/*
 * XREFs of sub_18032B4A0 @ 0x18032B4A0
 * Callers:
 *     sub_18032CF80 @ 0x18032CF80 (sub_18032CF80.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 *     sub_1803271CC @ 0x1803271CC (sub_1803271CC.c)
 */

__int64 __fastcall sub_18032B4A0(__int64 a1, bool *a2, void *Buffer, ULONG *a4)
{
  unsigned int v6; // edi
  ULONG v8; // ecx
  bool v9; // al
  ULONG BufferSize; // [rsp+30h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-24h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  BufferSize = 92;
  v6 = NtQueryWnfStateData(&stru_180604AE8, 0LL, 0LL, &ChangeStamp, Buffer, &BufferSize) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    if ( ChangeStamp && BufferSize != 92 )
    {
      sub_1801B9FAC((int)retaddr, 691, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h");
      __debugbreak();
    }
    sub_1803271CC(
      (int)retaddr,
      692,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      -2147418113,
      0,
      (__int64)"Inconsistent state data size in wnf_query");
    v8 = ChangeStamp;
    v9 = ChangeStamp && BufferSize == 92;
    *a2 = v9;
    if ( a4 )
      *a4 = v8;
    return 0LL;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 690, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h", v6);
    return v6;
  }
}
