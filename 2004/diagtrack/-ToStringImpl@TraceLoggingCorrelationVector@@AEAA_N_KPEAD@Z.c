/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18019FDF0
 * Callers:
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18019F20C (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 * Callees:
 *     sprintf_s @ 0x18015E8B8 (sprintf_s.c)
 *     memcpy_s_2 @ 0x18017080C (memcpy_s_2.c)
 */

char __fastcall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        unsigned __int64 a2,
        char *a3)
{
  unsigned __int64 v4; // rbp
  unsigned int v5; // esi
  __int64 v8; // rax
  size_t v9; // rdx
  char *v10; // rcx
  int v11; // eax

  v4 = a2 >> 63;
  v5 = a2;
  if ( a3 )
  {
    *a3 = 0;
    if ( !memcpy_s_2(a3, *((unsigned __int8 *)this + 130), this, WORD2(a2)) )
    {
      if ( (_BYTE)v4 && !v5 )
      {
        a3[*((unsigned __int8 *)this + 129)] = 33;
        a3[*((unsigned __int8 *)this + 129) + 1] = 0;
        return 1;
      }
      v8 = *((unsigned __int8 *)this + 129);
      v9 = *((unsigned __int8 *)this + 130) - v8;
      v10 = &a3[v8];
      if ( (_BYTE)v4 )
        v11 = sprintf_s(v10, v9, "%u!", v5);
      else
        v11 = sprintf_s(v10, v9, "%u", v5);
      if ( v11 != -1 )
        return 1;
    }
  }
  return 0;
}
