/*
 * XREFs of sub_18023F950 @ 0x18023F950
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18023F434 @ 0x18023F434 (sub_18023F434.c)
 */

__int64 __fastcall sub_18023F950(__int64 a1, unsigned int a2, __int64 *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rbp
  _DWORD *v9; // rax
  _DWORD v11[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( a2 )
    {
      v8 = a2;
      do
      {
        *a4 = 9339;
        if ( (int)sub_18023F434(*(__int64 **)(a1 + 24), *a3, (__int64)&stru_1805FD8D8, v11, 0x14u) >= 0 )
        {
          v9 = &unk_18062BA40;
          while ( v11[0] != *v9 )
          {
            v9 += 2;
            if ( v9 == (_DWORD *)&unk_18062BA60 )
              goto LABEL_11;
          }
          *a4 = v9[1];
        }
LABEL_11:
        ++a3;
        ++a4;
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return v4;
}
