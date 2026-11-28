/*
 * XREFs of sub_1C001F36C @ 0x1C001F36C
 * Callers:
 *     sub_1C001F27C @ 0x1C001F27C (sub_1C001F27C.c)
 * Callees:
 *     sub_1C001F3FC @ 0x1C001F3FC (sub_1C001F3FC.c)
 */

char __fastcall sub_1C001F36C(_QWORD *a1, unsigned __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v4; // r11
  _QWORD *v5; // rcx
  _QWORD *v8; // rax
  __int64 v10; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a1;
  v5 = (_QWORD *)*a1;
  if ( (_BYTE)a4 )
  {
    if ( v5 != v4 )
    {
      v10 = v4[1];
      v11[0] = v10;
      while ( v10 )
      {
        if ( a2 <= *(_QWORD *)(v10 + 32) )
        {
          *a3 = v10;
          return 1;
        }
        LOBYTE(a4) = 1;
        sub_1C001F3FC(v4, v10, v11, a4);
        v10 = v11[0];
      }
    }
  }
  else
  {
    v8 = 0LL;
    if ( v5 != v4 )
      v8 = v5;
    while ( v8 )
    {
      if ( a2 <= v8[4] )
      {
        *a3 = v8;
        return 1;
      }
      v8 = (_QWORD *)*v8;
      if ( v8 == v4 )
        return 0;
    }
  }
  return 0;
}
