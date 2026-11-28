/*
 * XREFs of sub_1800B6FD0 @ 0x1800B6FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B7090 @ 0x1800B7090 (sub_1800B7090.c)
 *     sub_180551C30 @ 0x180551C30 (sub_180551C30.c)
 */

int __fastcall sub_1800B6FD0(__int64 a1, HWND a2)
{
  int v4; // ebp
  HWND v5; // rbx
  int result; // eax
  __m128i si128; // [rsp+20h] [rbp-18h] BYREF

  v4 = 5;
  if ( a2 )
  {
    if ( !*(_QWORD *)(a1 + 16) )
      sub_1800B7090();
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&xmmword_180655030);
    ((void (__fastcall *)(__int64, _QWORD, __m128i *, _QWORD))sub_180551C30)(a1, 0LL, &si128, 0LL);
    v4 = 0;
  }
  v5 = *(HWND *)(a1 + 312);
  if ( !v5 )
    v5 = *(HWND *)(a1 + 16);
  result = IsWindow(v5);
  if ( result )
  {
    if ( !v4 )
      ShowWindow(v5, 0);
    SetParent(v5, a2);
    result = SendMessageW(v5, 0x425u, (WPARAM)a2, 0LL);
    if ( v4 == 5 )
      return ShowWindow(v5, 5);
  }
  return result;
}
