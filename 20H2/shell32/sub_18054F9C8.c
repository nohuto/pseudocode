/*
 * XREFs of sub_18054F9C8 @ 0x18054F9C8
 * Callers:
 *     sub_18054F4A4 @ 0x18054F4A4 (sub_18054F4A4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_18054E4AC @ 0x18054E4AC (sub_18054E4AC.c)
 */

LRESULT __fastcall sub_18054F9C8(__int64 a1)
{
  LRESULT result; // rax
  int v3; // edi
  int i; // ebp
  __int64 v5; // rsi
  void **v6; // rax
  void *v7; // rdx
  unsigned int v8[4]; // [rsp+20h] [rbp-28h] BYREF

  result = SendMessageW(*(HWND *)(a1 + 392), 0x418u, 0LL, 0LL);
  v3 = 0;
  for ( i = result; v3 < i; ++v3 )
  {
    result = sub_180546FD0(*(HWND *)(a1 + 240), v3);
    if ( (_DWORD)result != *(_DWORD *)(a1 + 436) && (_DWORD)result != *(_DWORD *)(a1 + 536) )
    {
      result = sub_18054099C(a1, result, 0LL);
      v5 = result;
      if ( result )
      {
        v6 = *(void ***)(result + 24);
        v8[0] = 2;
        if ( v6 )
          v7 = *v6;
        else
          v7 = 0LL;
        if ( (int)sub_18054E4AC(a1, v7, v8) >= 0 )
          *(_DWORD *)(v5 + 12) = v8[2];
        result = sub_18053EA60(v5);
      }
    }
  }
  return result;
}
