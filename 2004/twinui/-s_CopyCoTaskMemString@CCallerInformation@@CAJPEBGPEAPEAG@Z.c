/*
 * XREFs of ?s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z @ 0x1803119D0
 * Callers:
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x18030E95C (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004612C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCallerInformation::s_CopyCoTaskMemString(unsigned __int16 *a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r9
  __int64 v4; // [rsp+20h] [rbp-18h]

  result = 0LL;
  *a2 = 0LL;
  if ( a1 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a1[v3] );
    return _AllocStringWorker<CTCoAllocPolicy>(a1, (__int64)a2, a1, v3, v4, (void **)a2);
  }
  return result;
}
