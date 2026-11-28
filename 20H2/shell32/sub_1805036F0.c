/*
 * XREFs of sub_1805036F0 @ 0x1805036F0
 * Callers:
 *     sub_180502E10 @ 0x180502E10 (sub_180502E10.c)
 *     sub_180502FD0 @ 0x180502FD0 (sub_180502FD0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1805036F0(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // rdx
  int v7; // r9d
  int v8; // ecx
  unsigned __int16 *v9; // rax
  __int64 v10; // r8
  int v11; // edx
  int v12; // ecx

  v3 = 0;
  if ( a2 )
  {
    v5 = *(unsigned __int16 **)(a1 + 248);
    if ( v5 )
    {
      v6 = a2 - (_QWORD)v5;
      do
      {
        v7 = *(unsigned __int16 *)((char *)v5 + v6);
        v8 = *v5 - v7;
        if ( v8 )
          break;
        ++v5;
      }
      while ( v7 );
      if ( v8 )
      {
        return 0;
      }
      else
      {
        v3 = 1;
        if ( a3 )
        {
          v9 = *(unsigned __int16 **)(a1 + 272);
          if ( v9 )
          {
            v10 = a3 - (_QWORD)v9;
            do
            {
              v11 = *(unsigned __int16 *)((char *)v9 + v10);
              v12 = *v9 - v11;
              if ( v12 )
                break;
              ++v9;
            }
            while ( v11 );
            return v12 == 0;
          }
        }
      }
    }
  }
  return v3;
}
