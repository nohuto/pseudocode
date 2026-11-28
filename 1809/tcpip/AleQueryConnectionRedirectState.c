/*
 * XREFs of AleQueryConnectionRedirectState @ 0x1C015C180
 * Callers:
 *     <none>
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1C013EF84 (TraceLoggingProviderEnabled.c)
 */

__int64 __fastcall AleQueryConnectionRedirectState(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  _QWORD *i; // r10
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v10; // rax

  if ( a1 )
  {
    if ( a1[42] == a2 )
    {
      v5 = a1[43];
      if ( v5 && a3 )
        *a3 = v5;
      v4 = 1;
    }
    else
    {
      for ( i = (_QWORD *)a1[6]; ; i = (_QWORD *)i[6] )
      {
        if ( !i )
        {
          v4 = 2;
          goto LABEL_13;
        }
        if ( i[42] == a2 )
          break;
      }
      v10 = i[43];
      if ( v10 && a3 )
        *a3 = v10;
      v4 = 3;
    }
  }
  else
  {
    v4 = 0;
  }
LABEL_13:
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&unk_1C01FF918, 4u, 4uLL) )
  {
    if ( v7 )
      v8 = *(_QWORD *)(v7 + 456);
    WfpCalloutDiagTraceQueryConnectionRedirectState(v8, a2, v4);
  }
  return v4;
}
