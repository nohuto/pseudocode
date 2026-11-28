/*
 * XREFs of CShellCmdFileIcon_CreateInstance @ 0x18035CFA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CShellCmdFileIcon@@UEAAKXZ @ 0x18035CAC0 (-Release@CShellCmdFileIcon@@UEAAKXZ.c)
 */

__int64 __fastcall CShellCmdFileIcon_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x228uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *v6 = &CShellCmdFileIcon::`vftable'{for `IExtractIconA'};
    v6[1] = &CShellCmdFileIcon::`vftable'{for `IExtractIconW'};
    v6[2] = &CShellCmdFileIcon::`vftable'{for `IPersistFile'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADCA0, a2, a3);
    CShellCmdFileIcon::Release((CShellCmdFileIcon *)v7);
  }
  return v5;
}
