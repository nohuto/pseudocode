/*
 * XREFs of sub_180555758 @ 0x180555758
 * Callers:
 *     sub_180555B94 @ 0x180555B94 (sub_180555B94.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1805558A0 @ 0x1805558A0 (sub_1805558A0.c)
 *     sub_180555988 @ 0x180555988 (sub_180555988.c)
 *     sub_1805559F0 @ 0x1805559F0 (sub_1805559F0.c)
 */

__int64 __fastcall sub_180555758(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v5; // rbx
  _WORD *v6; // rax
  _WORD *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  _WORD *v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  char v13; // [rsp+70h] [rbp+18h] BYREF
  char v14; // [rsp+78h] [rbp+20h] BYREF

  result = sub_1805558A0(a2, (unsigned int)&v12, (unsigned int)&v13, (unsigned int)&v11, (__int64)&v14);
  if ( !(_DWORD)result )
  {
    v5 = v12;
    if ( !v13 )
    {
      if ( v14 )
        v5 = v12 + 6;
      else
        v5 = v12 + 4;
    }
    if ( v5 <= 0x7FFF )
    {
      v6 = sub_180040F50(0x10000uLL);
      v7 = v6;
      if ( v6 )
      {
        if ( v13 )
        {
          sub_1805559F0(v6, 0x8000LL, a2);
        }
        else
        {
          if ( v14 )
          {
            sub_1805559F0(v6, 0x8000LL, L"\\\\?\\UNC\\");
            v9 = a2 + 4;
          }
          else
          {
            sub_1805559F0(v6, 0x8000LL, L"\\\\?\\");
            v9 = a2;
          }
          sub_180555988(v7, v8, v9);
        }
        if ( v7[v5 - 1] == 92 )
          v7[--v5] = 0;
        v10 = (_WORD *)a1[1];
        if ( v10 != v7 )
        {
          sub_1800687A0(v10);
          a1[1] = v7;
        }
        a1[2] = v5;
        result = 0LL;
        a1[3] = v5;
      }
      else
      {
        return 14LL;
      }
    }
    else
    {
      return 206LL;
    }
  }
  return result;
}
