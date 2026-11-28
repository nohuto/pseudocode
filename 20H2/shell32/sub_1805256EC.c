/*
 * XREFs of sub_1805256EC @ 0x1805256EC
 * Callers:
 *     sub_180525674 @ 0x180525674 (sub_180525674.c)
 * Callees:
 *     _o__wcsicmp @ 0x1801129C4 (_o__wcsicmp.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

void __fastcall sub_1805256EC(_WORD *a1, _WORD *a2, void *a3)
{
  _WORD *v5; // rdi
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rbx
  _WORD *v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rax

  if ( a1 )
  {
    v5 = a1;
    if ( a2 )
    {
      if ( a3 )
      {
        v6 = 0;
        while ( (unsigned __int16)(*v5 - 97) > 0x19u )
        {
          if ( (unsigned __int16)(*v5 - 65) <= 0x19u )
          {
            v7 = (unsigned int)(unsigned __int16)*v5 - 65;
            goto LABEL_9;
          }
LABEL_15:
          ++v6;
          v5 = a2;
          if ( v6 >= 2 )
            return;
        }
        v7 = (unsigned int)(unsigned __int16)*v5 - 97;
LABEL_9:
        if ( (unsigned int)v7 < 0x1A )
        {
          _mm_lfence();
          v8 = qword_1805DAE50[v7];
          if ( v8 )
          {
            while ( **(_WORD **)v8 )
            {
              if ( !(unsigned int)o__wcsicmp() )
              {
                v9 = *(_WORD **)(v8 + 8);
                v10 = -1LL;
                v11 = -1LL;
                do
                  ++v11;
                while ( v9[v11] );
                if ( v11 < 0x55 )
                {
                  do
                    ++v10;
                  while ( v9[v10] );
                  memcpy(a3, v9, 2 * v10 + 2);
                }
                return;
              }
              v8 += 16LL;
            }
          }
        }
        goto LABEL_15;
      }
    }
  }
}
