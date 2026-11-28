/*
 * XREFs of ?GetID@CAutoplayContentHandler@@UEAAJPEAPEAG@Z @ 0x180314C80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayContentHandler::GetID(CAutoplayContentHandler *this, char **a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r9
  const WCHAR *v4; // r8
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = *((int *)this + 3);
  v3 = -1LL;
  v4 = off_1805AC228[5 * v2];
  do
    ++v3;
  while ( v4[v3] );
  return _AllocStringWorker<CTCoAllocPolicy>(5 * v2, (__int64)a2, v4, v3, v6, a2);
}
