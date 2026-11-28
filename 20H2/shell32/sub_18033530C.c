/*
 * XREFs of sub_18033530C @ 0x18033530C
 * Callers:
 *     sub_180335470 @ 0x180335470 (sub_180335470.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180333248 @ 0x180333248 (sub_180333248.c)
 *     sub_180333424 @ 0x180333424 (sub_180333424.c)
 *     sub_180335048 @ 0x180335048 (sub_180335048.c)
 *     sub_1803356D8 @ 0x1803356D8 (sub_1803356D8.c)
 */

__int64 __fastcall sub_18033530C(__int64 a1)
{
  int v2; // ebx
  __int64 result; // rax
  unsigned int v4; // r14d
  int i; // r12d
  int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rbx
  WCHAR *v13; // rbx
  __int64 v14; // rbp
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  v4 = 0;
  for ( i = result; (int)v4 <= i; v2 = result + 1 )
  {
    v6 = sub_1803356D8(a1, v4);
    v7 = v6;
    if ( v6 > v2 )
    {
      if ( sub_180333424(a1, v2, v6) )
      {
        sub_180335048(a1, v2, v7, &pszStart);
      }
      else if ( (unsigned int)sub_180333248(a1, v2, v7)
             && (int)sub_1800A6EE0(v8, 1u, *(unsigned int *)(a1 + 432), &pv) >= 0 )
      {
        v9 = *(_QWORD *)(a1 + 624);
        v10 = v9 + 2 * v7;
        v11 = v9 + 2LL * v2;
        if ( v10 > v11 )
        {
          do
          {
            v12 = v10 - 2;
            if ( !IsCharSpaceW(*(_WORD *)(v10 - 2)) )
              break;
            v10 -= 2LL;
          }
          while ( v12 > v11 );
        }
        v13 = (WCHAR *)pv;
        v14 = (__int64)(v10 - *(_QWORD *)(a1 + 624)) >> 1;
        sub_180056860(
          (char *)pv,
          *(unsigned int *)(a1 + 432),
          *(const char **)(a1 + 424),
          **(unsigned __int16 **)(a1 + 440));
        sub_180335048(a1, v14, v7, v13);
        CoTaskMemFree(v13);
      }
    }
    result = sub_1803356D8(a1, v4++);
  }
  return result;
}
