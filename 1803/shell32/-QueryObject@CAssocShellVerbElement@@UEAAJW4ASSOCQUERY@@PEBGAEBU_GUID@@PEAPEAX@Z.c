/*
 * XREFs of ?QueryObject@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800147F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001486C (-_GetExecute@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CAssocShellVerbElement::QueryObject(
        __int64 a1,
        int a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT result; // eax
  CAssocShellElement *v6; // rcx
  __int64 (__fastcall *v7)(CAssocShellElement *__hidden, const struct _GUID *, void **); // rax

  result = -2147024809;
  *a5 = 0LL;
  switch ( a2 )
  {
    case 35651599:
      return CAssocShellVerbElement::_GetAppDelegate((CAssocShellVerbElement *)(a1 - 8), a4, a5);
    case 35651600:
      return CAssocShellVerbElement::_GetExecute((CAssocShellVerbElement *)(a1 - 8), a4, a5);
    case 35651598:
      return QISearch((void *)(a1 - 8), (LPCQITAB)&`CAssocElement::QueryInterface'::`2'::qit, a4, a5);
    case 35651613:
      v6 = *(CAssocShellElement **)(a1 + 32);
      v7 = **(__int64 (__fastcall ***)(CAssocShellElement *__hidden, const struct _GUID *, void **))v6;
      if ( v7 == CAssocShellElement::QueryInterface )
        return CAssocShellElement::QueryInterface(v6, a4, a5);
      else
        return ((__int64 (__fastcall *)(CAssocShellElement *, const struct _GUID *))v7)(v6, a4);
  }
  return result;
}
