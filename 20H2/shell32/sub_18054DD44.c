/*
 * XREFs of sub_18054DD44 @ 0x18054DD44
 * Callers:
 *     sub_18054F4A4 @ 0x18054F4A4 (sub_18054F4A4.c)
 *     sub_18054FEA0 @ 0x18054FEA0 (sub_18054FEA0.c)
 * Callees:
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 *     sub_18054099C @ 0x18054099C (sub_18054099C.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 */

LRESULT __fastcall sub_18054DD44(__int64 a1, int a2)
{
  LRESULT result; // rax
  int v5; // ebp
  int i; // r14d
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // ebx
  void *v10; // rdx

  result = SendMessageW(*(HWND *)(a1 + 392), 0x418u, 0LL, 0LL);
  v5 = 0;
  for ( i = result; v5 < i; ++v5 )
  {
    result = sub_180546FD0(*(HWND *)(a1 + 240), v5);
    if ( (_DWORD)result != *(_DWORD *)(a1 + 436) && (_DWORD)result != *(_DWORD *)(a1 + 536) )
    {
      result = sub_18054099C(a1, result, 0LL);
      v7 = result;
      if ( result )
      {
        v8 = *(_QWORD *)(result + 24);
        v9 = *(_DWORD *)(result + 12);
        if ( a2 )
        {
          *(_DWORD *)(v8 + 16) = v9;
        }
        else
        {
          if ( (*(_DWORD *)(v8 + 16) & 0x400) != 0 )
          {
            v9 |= 0x400u;
          }
          else if ( (v9 & 8) == 0 )
          {
            if ( v8 )
              v10 = *(void **)v8;
            else
              v10 = 0LL;
            sub_18054B344(a1, v10, 0x12u, 0LL, 0LL);
            v9 &= ~0x400u;
          }
          *(_DWORD *)(v7 + 12) = v9;
        }
        result = sub_18053EA60(v7);
      }
    }
  }
  return result;
}
