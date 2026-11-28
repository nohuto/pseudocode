/*
 * XREFs of ?GetCommand@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x18030E790
 * Callers:
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x1803126E0 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayHandler::GetCommand(CAutoplayHandler *this, char **a2)
{
  const WCHAR *v2; // r8
  __int64 result; // rax
  unsigned __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v2 = (const WCHAR *)*((_QWORD *)this + 8);
  result = 1LL;
  if ( v2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v2, v4, v5, a2);
  }
  return result;
}
