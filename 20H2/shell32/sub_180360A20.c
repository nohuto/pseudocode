/*
 * XREFs of sub_180360A20 @ 0x180360A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803654D0 @ 0x1803654D0 (sub_1803654D0.c)
 */

__int64 __fastcall sub_180360A20(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // rbp
  int i; // edi
  int v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  char v12; // [rsp+70h] [rbp+8h] BYREF

  result = 2147942405LL;
  if ( *(_QWORD *)(a1 + 24) )
  {
    if ( a2 )
    {
      v8 = a2;
      do
      {
        *a4 = -1;
        for ( i = 0;
              (int)sub_1803654D0(*(_QWORD *)(a1 + 24), *a3, i, (unsigned int)&v10, (__int64)&v12, 0LL, (__int64)&v11) >= 0;
              ++i )
        {
          if ( (v12 & 1) == 0 )
          {
            *a4 = v10;
            if ( (*(_DWORD *)(v11 + 32) & 0x1800) != 0 )
              break;
          }
        }
        ++a3;
        ++a4;
        --v8;
      }
      while ( v8 );
    }
    return 0LL;
  }
  return result;
}
