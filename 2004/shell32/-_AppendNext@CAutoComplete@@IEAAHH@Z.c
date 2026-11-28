/*
 * XREFs of ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x1803AD900
 * Callers:
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800EB908 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800EC010 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x1803AD7B0 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_WantToAppendResults@CAutoComplete@@IEAAHXZ @ 0x1803AE5DC (-_WantToAppendResults@CAutoComplete@@IEAAHXZ.c)
 */

__int64 __fastcall CAutoComplete::_AppendNext(CAutoComplete *this, int a2)
{
  _DWORD *v2; // rax
  _DWORD *v5; // rax
  int v6; // edi
  const struct CACString *Ptr; // rax
  const struct CACString *v8; // rsi

  v2 = (_DWORD *)*((_QWORD *)this + 150);
  if ( !v2 )
    return 0LL;
  if ( !*v2 )
    return 0LL;
  v5 = (_DWORD *)*((_QWORD *)this + 153);
  if ( !v5 || !*v5 || *((_DWORD *)this + 310) == -1 || !(unsigned int)CAutoComplete::_WantToAppendResults(this) )
    return 0LL;
  v6 = *((_DWORD *)this + 312);
  if ( v6 == -1 )
  {
    v6 = *((_DWORD *)this + 311);
    *((_DWORD *)this + 312) = v6;
  }
  do
  {
    if ( ++v6 > *((_DWORD *)this + 311) )
      v6 = *((_DWORD *)this + 310);
    Ptr = (const struct CACString *)g_pfn_DPA_GetPtr(*((HDPA *)this + 153), v6);
    v8 = Ptr;
    if ( Ptr
      && (*((int *)Ptr + 2) < 4 || StrCmpNICW((LPCWSTR)(*((_QWORD *)Ptr + 2) + 2LL * *((int *)Ptr + 2) - 8), L"www.", 4))
      && ((*((_BYTE *)this + 1252) & 0x20) == 0 || v6 != *((_DWORD *)this + 311)) )
    {
      CAutoComplete::_Append(this, v8, a2);
      *((_DWORD *)this + 312) = v6;
    }
  }
  while ( v6 != *((_DWORD *)this + 312) );
  return 1LL;
}
