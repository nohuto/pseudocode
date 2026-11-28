/*
 * XREFs of ?GetReasonForWorkAreaGridChange@@YA?AW4GridChangeReason@@PEBUWorkAreaWithDPI@@_K01@Z @ 0x1804D9004
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1804DA5E0 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetReasonForWorkAreaGridChange(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned int v5; // ebx
  unsigned __int64 v6; // r14
  _DWORD *v7; // rdi
  __int64 v8; // rsi
  char *v9; // r15
  int v10; // eax

  if ( a2 )
  {
    if ( a4 == a2 )
    {
      v6 = 0LL;
      v5 = 1;
      v7 = (_DWORD *)(a3 + 4);
      v8 = a1 - a3;
      do
      {
        v9 = (char *)v7 + v8;
        if ( (*(_DWORD *)((char *)v7 + v8) != *v7)
           + (*(_DWORD *)((char *)v7 + v8 + 4) != v7[1])
           + (*(_DWORD *)((char *)v7 + v8 + 8) != v7[2])
           + (unsigned int)(*(_DWORD *)((char *)v7 + v8 - 4) != *(v7 - 1))
           - 1 <= 1 )
          v5 = 9;
        if ( EqualRect((const RECT *)(v9 - 4), (const RECT *)(v7 - 1))
          || (*(_DWORD *)((char *)v7 + v8) != *v7)
           + (*(_DWORD *)((char *)v7 + v8 + 4) != v7[1])
           + (*(_DWORD *)((char *)v7 + v8 + 8) != v7[2])
           + (unsigned int)(*((_DWORD *)v9 - 1) != *(v7 - 1))
           - 1 <= 1 )
        {
          v10 = *(_DWORD *)((char *)v7 + v8 + 12);
          if ( v7[3] <= v10 )
          {
            if ( v7[3] < v10 )
              v5 = 6;
          }
          else
          {
            v5 = 5;
          }
        }
        else
        {
          if ( *(_DWORD *)((char *)v7 + v8 + 12) != v7[3] )
            return v5;
          v5 = 2;
        }
        ++v6;
        v7 += 6;
      }
      while ( v6 < a2 );
    }
    else
    {
      return 4 - (unsigned int)(a2 < a4);
    }
  }
  else
  {
    return 10;
  }
  return v5;
}
