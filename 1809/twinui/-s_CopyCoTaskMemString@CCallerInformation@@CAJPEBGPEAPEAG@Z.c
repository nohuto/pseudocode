/*
 * XREFs of ?s_CopyCoTaskMemString@CCallerInformation@@CAJPEBGPEAPEAG@Z @ 0x180321F10
 * Callers:
 *     ?CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z @ 0x18031F01C (-CopyTo@CCallerInformation@@SAJAEBUPICKER_CALLER_INFORMATION@@PEAU2@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CCallerInformation::s_CopyCoTaskMemString(const char *a1, char **a2)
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
    while ( *(_WORD *)&a1[2 * v3] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v3, v4, a2);
  }
  return result;
}
