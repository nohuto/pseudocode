/*
 * XREFs of NtfsClearRecursiveLcb @ 0x1C00AAA34
 * Callers:
 *     NtfsRenameLcb @ 0x1C00AA77C (NtfsRenameLcb.c)
 *     NtfsMoveLcb @ 0x1C00AAFD4 (NtfsMoveLcb.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsGetNextScb @ 0x1C00AAAC4 (NtfsGetNextScb.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 */

unsigned __int16 *__fastcall NtfsClearRecursiveLcb(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  unsigned __int16 *result; // rax
  void *v5; // rcx
  __int64 v6; // r9
  unsigned __int16 *NextScb; // rbx
  _QWORD *v8; // rdi
  _QWORD *v9; // r14
  int v10; // eax
  _QWORD *v11; // rdi
  int v12; // eax

  *(_DWORD *)(a2 + 156) = 0;
  NtfsRemovePrefix(a2);
  v3 = 0LL;
  while ( 1 )
  {
    result = (unsigned __int16 *)NtfsGetNextChildScb(*(_QWORD *)(a2 + 48), v3, 0);
    v3 = (__int64)result;
    if ( !result )
      return result;
    NextScb = result;
    do
    {
      if ( *NextScb == 1795 )
      {
        v8 = 0LL;
        v9 = NextScb + 304;
        while ( 1 )
        {
          v10 = *NextScb;
          if ( v10 == 1797 || v10 == 1798 )
          {
            v8 = 0LL;
          }
          else
          {
            if ( (_QWORD *)*v9 == v9 )
              break;
            do
            {
              if ( v8 )
              {
                v11 = (_QWORD *)v8[1];
                if ( v11 == v9 )
                  goto LABEL_20;
              }
              else
              {
                v11 = (_QWORD *)*v9;
              }
              v12 = *((_DWORD *)v11 - 1);
              v8 = v11 - 1;
            }
            while ( (v12 & 2) != 0 );
          }
          if ( !v8 )
            break;
          NtfsRemovePrefix(v8);
        }
LABEL_20:
        if ( NextScb != (unsigned __int16 *)v3 )
        {
          v5 = (void *)*((_QWORD *)NextScb + 79);
          if ( v5 )
          {
            *((_QWORD *)NextScb + 79) = 0LL;
            *((_DWORD *)NextScb + 156) = 0;
            ExFreePoolWithTag(v5, 0);
          }
        }
      }
      LOBYTE(v6) = 1;
      NextScb = (unsigned __int16 *)NtfsGetNextScb(v5, NextScb, v3, v6);
    }
    while ( NextScb );
  }
}
