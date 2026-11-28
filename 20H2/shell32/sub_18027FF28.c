/*
 * XREFs of sub_18027FF28 @ 0x18027FF28
 * Callers:
 *     sub_1802806C0 @ 0x1802806C0 (sub_1802806C0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     sub_18027DE04 @ 0x18027DE04 (sub_18027DE04.c)
 *     sub_18027E4FC @ 0x18027E4FC (sub_18027E4FC.c)
 */

__int64 __fastcall sub_18027FF28(_QWORD *a1, int a2)
{
  int v2; // edi
  unsigned __int64 v3; // rsi
  __int64 v6; // r14
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = 0LL;
  if ( a1[1] )
  {
    v6 = 0LL;
    do
    {
      if ( v2 )
        break;
      sub_18027DE04(&v9, v6 + *a1);
      if ( v9 == a2 )
      {
        v2 = 1;
        if ( v3 < a1[1] )
        {
          sub_18027E4FC(v6 + *a1);
          v7 = a1[1];
          if ( v3 != v7 - 1 )
          {
            memmove((void *)(v6 + *a1), (const void *)(v6 + *a1 + 16), 16 * (v7 - v3) - 16);
            v7 = a1[1];
          }
          a1[1] = v7 - 1;
        }
      }
      else
      {
        v2 = 0;
      }
      sub_18001D3AC(&v10);
      ++v3;
      v6 += 16LL;
    }
    while ( v3 < a1[1] );
  }
  return v2 == 0 ? 0x80070057 : 0;
}
