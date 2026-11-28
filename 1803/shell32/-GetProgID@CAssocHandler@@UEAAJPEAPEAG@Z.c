/*
 * XREFs of ?GetProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x18020D570
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAssocHandler::GetProgID(CAssocHandler *this, char **a2)
{
  unsigned int v2; // r9d
  const WCHAR *v3; // r8
  unsigned __int64 v4; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = -2147467259;
  *a2 = 0LL;
  if ( (unsigned int)(*((_DWORD *)this + 10) - 1) <= 1 )
  {
    v3 = (const WCHAR *)*((_QWORD *)this + 9);
    if ( v3 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( v3[v4] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v3, v4, v6, a2);
    }
  }
  return v2;
}
