/*
 * XREFs of ?_MapHINSTToWin32Err@CShellExecute@@AEAAKPEAUHINSTANCE__@@@Z @ 0x1801E04F0
 * Callers:
 *     ?_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z @ 0x1801E0540 (-_ReportHinst@CShellExecute@@AEAAHPEAUHINSTANCE__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::_MapHINSTToWin32Err(CShellExecute *this, HINSTANCE a2)
{
  unsigned int v2; // ecx
  __int64 v3; // rax
  int v4; // r8d
  unsigned int *i; // r9

  v2 = 0;
  if ( (unsigned __int64)a2 <= 8 && (v3 = 300LL, _bittest64(&v3, (unsigned __int64)a2)) )
  {
    return (unsigned int)a2;
  }
  else
  {
    v4 = 0;
    for ( i = (unsigned int *)&unk_180625BA4; a2 != (HINSTANCE)*i; i += 2 )
    {
      if ( (unsigned int)++v4 >= 0x10 )
        return v2;
    }
    return *((unsigned int *)&unk_180625BA0 + 2 * v4);
  }
}
