/*
 * XREFs of ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x18037A730
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800D6140 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x1801A9450 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CAutoComplete::UpdatePendingText(CAutoComplete *this, unsigned __int16 *a2)
{
  BSTR *v2; // rdi
  int v3; // ebx
  __int64 v6; // rax

  v2 = (BSTR *)((char *)this + 1328);
  v3 = 0;
  if ( *((_QWORD *)this + 166) && SysStringLen(*v2) || SysStringLen(a2) )
  {
    SysFreeString(*v2);
    *v2 = 0LL;
    if ( a2 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( a2[v6] );
      v3 = v6;
    }
    ATL::CComBSTR::Append((const void **)v2, a2, v3);
    CAutoComplete::_StartCompletion((CAutoComplete *)((char *)this - 56), 1, 0);
  }
  return 0LL;
}
