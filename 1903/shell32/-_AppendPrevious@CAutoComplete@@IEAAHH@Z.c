/*
 * XREFs of ?_AppendPrevious@CAutoComplete@@IEAAHH@Z @ 0x18037AA64
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800D5EF8 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x18037A7E0 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x18037B5F4 (-_WantToAppendResults@CAutoComplete@@IEAAHXZ.c)
 */

__int64 __fastcall CAutoComplete::_AppendPrevious(CAutoComplete *this)
{
  _DWORD *v1; // rax
  _DWORD *v3; // rax
  int v4; // edi
  const struct CACString *Ptr; // rax
  const struct CACString *v6; // rsi

  v1 = (_DWORD *)*((_QWORD *)this + 150);
  if ( !v1 )
    return 0LL;
  if ( !*v1 )
    return 0LL;
  v3 = (_DWORD *)*((_QWORD *)this + 153);
  if ( !v3 || !*v3 || *((_DWORD *)this + 310) == -1 || !(unsigned int)CAutoComplete::_WantToAppendResults(this) )
    return 0LL;
  v4 = *((_DWORD *)this + 312);
  if ( v4 == -1 )
  {
    v4 = *((_DWORD *)this + 310);
    *((_DWORD *)this + 312) = v4;
  }
  do
  {
    if ( --v4 < *((_DWORD *)this + 310) )
      v4 = *((_DWORD *)this + 311);
    Ptr = (const struct CACString *)g_pfn_DPA_GetPtr(*((HDPA *)this + 153), v4);
    v6 = Ptr;
    if ( Ptr
      && (*((int *)Ptr + 2) < 4 || StrCmpNICW((LPCWSTR)(*((_QWORD *)Ptr + 2) + 2LL * *((int *)Ptr + 2) - 8), L"www.", 4))
      && ((*((_BYTE *)this + 1252) & 0x20) == 0 || v4 != *((_DWORD *)this + 311)) )
    {
      CAutoComplete::_Append(this, v6, 0);
      *((_DWORD *)this + 312) = v4;
    }
  }
  while ( v4 != *((_DWORD *)this + 312) );
  return 1LL;
}
