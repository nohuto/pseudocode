/*
 * XREFs of ?_ReportHresult@CShellExecute@@AEAAHJ@Z @ 0x18005BAF4
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18005B8B0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18005BBB8 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CShellExecute::_ReportHresult(CShellExecute *this, int a2)
{
  int v2; // eax
  int v3; // r9d

  v2 = 0;
  if ( a2 < 0 )
  {
    v3 = (unsigned __int16)a2;
    if ( (a2 & 0x1FFF0000) != 0x70000 )
      v3 = a2;
    *((_DWORD *)this + 42) = v3;
    LOBYTE(v2) = v3 != 0;
  }
  else
  {
    *((_DWORD *)this + 42) = 0;
  }
  *((_DWORD *)this + 52) = v2;
  return v2;
}
