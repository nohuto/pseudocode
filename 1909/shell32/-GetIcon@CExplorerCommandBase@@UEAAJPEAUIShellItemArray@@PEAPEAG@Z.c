/*
 * XREFs of ?GetIcon@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800175B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerCommandBase::GetIcon(
        CExplorerCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( *((_QWORD *)this + 5) )
    result = StringCchPrintfW(v5, 0x104uLL, L"%s,-%u");
  else
    result = 2147500033LL;
  if ( (int)result >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v5[v4] );
    return _AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, (_DWORD)a2, (unsigned int)v5, v4);
  }
  return result;
}
