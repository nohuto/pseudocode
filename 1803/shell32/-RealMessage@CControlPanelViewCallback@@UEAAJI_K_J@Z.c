/*
 * XREFs of ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x18031C040
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x1800DE740 (-IsFileDialog@@YAHPEAUIUnknown@@@Z.c)
 *     ?CPL_BuildHssHelpURL@@YAJPEAGI@Z @ 0x180240E4C (-CPL_BuildHssHelpURL@@YAJPEAGI@Z.c)
 */

__int64 __fastcall CControlPanelViewCallback::RealMessage(struct IUnknown **this, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  struct IUnknown *v6; // rax
  const GUID *v7; // rcx
  signed int LastError; // eax

  switch ( a2 )
  {
    case 16:
    case 47:
      return 0LL;
    case 54:
      v5 = 0;
      if ( !LoadStringW(g_hinst, 0x103Fu, (LPWSTR)a4, a3) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          return (unsigned __int16)LastError | 0x80070000;
        else
          return (unsigned int)LastError;
      }
      return v5;
    case 59:
      if ( a3 == 1 )
        *(_DWORD *)a4 = 2;
      return 0LL;
    case 63:
      return CPL_BuildHssHelpURL((char *)(a4 + 520));
  }
  if ( a2 != 94 )
  {
    if ( a2 != 100 )
      return 2147500037LL;
    *(_DWORD *)a4 = IsFileDialog(this[5]);
    return 0LL;
  }
  v5 = 0;
  result = 2147500037LL;
  if ( a4 )
  {
    v6 = this[10];
    v7 = &FOLDERTYPEID_ControlPanelClassic;
    if ( LODWORD(v6[15].lpVtbl) )
      v7 = &FOLDERTYPEID_ControlPanelCategory;
    *(GUID *)a4 = *v7;
    return v5;
  }
  return result;
}
