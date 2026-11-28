/*
 * XREFs of ipp_set_rc_ssx @ 0x180291465
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ipp_set_rc_ssx(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+0h] [rbp-18h]

  v2 = _mm_getcsr();
  result = v2;
  if ( (v2 & 0x6000) != a1 )
    _mm_setcsr(v2 & 0xFFFF9FFF | a1);
  return result;
}
