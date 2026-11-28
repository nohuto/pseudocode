/*
 * XREFs of ?EnsureSize@?$CPbPreallocArray@PEAVCPenSession@@$09@@IEAAJIH@Z @ 0x180015998
 * Callers:
 *     ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z @ 0x180015070 (-Add@-$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000C9C4 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CA1C (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000DE12 (memcpy_0.c)
 */

__int64 __fastcall CPbPreallocArray<CPenSession *,10>::EnsureSize(unsigned int *Src, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edi
  void *v6; // rax
  void *v7; // rax
  void *v8; // rsi

  result = 0LL;
  v4 = Src[22];
  v5 = a2;
  if ( v4 < a2 )
  {
    result = v4 >= 0x7FFFFFFF ? 0x8007000E : 0;
    if ( v4 < 0x7FFFFFFF )
    {
      if ( 2 * v4 > a2 )
        v5 = 2 * v4;
      if ( *((unsigned int **)Src + 10) == Src )
      {
        v6 = operator new[](saturated_mul(v5, 8uLL));
        *((_QWORD *)Src + 10) = v6;
        if ( !v6 )
          return 2147942414LL;
        memcpy_0(v6, Src, 8LL * Src[22]);
      }
      else
      {
        v7 = operator new[](saturated_mul(v5, 8uLL));
        v8 = v7;
        if ( !v7 )
          return 2147942414LL;
        memcpy_0(v7, *((const void **)Src + 10), 8LL * Src[22]);
        operator delete[](*((void **)Src + 10));
        *((_QWORD *)Src + 10) = v8;
      }
      Src[22] = v5;
      return 0LL;
    }
  }
  return result;
}
