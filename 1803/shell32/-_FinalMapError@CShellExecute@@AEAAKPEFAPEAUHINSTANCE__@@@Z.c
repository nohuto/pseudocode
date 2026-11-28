/*
 * XREFs of ?_FinalMapError@CShellExecute@@AEAAKPEFAPEAUHINSTANCE__@@@Z @ 0x18005885C
 * Callers:
 *     ?Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800587F4 (-Finalize@CShellExecute@@QEAAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180058C70 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExecute::_FinalMapError(CShellExecute *this, HINSTANCE *a2)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  const wchar_t *v11; // rdx

  if ( *((_DWORD *)this + 50) )
  {
    v4 = *((_DWORD *)this + 40);
    if ( v4 )
    {
      if ( v4 == 2 && PathIsRootW(*((LPCWSTR *)this + 30)) && !PathIsUNCW(*((LPCWSTR *)this + 30)) )
      {
        if ( GetDriveTypeW(*((LPCWSTR *)this + 30)) == 5 || GetDriveTypeW(*((LPCWSTR *)this + 30)) == 2 )
          *((_DWORD *)this + 40) = 21;
        else
          *((_DWORD *)this + 40) = 20;
      }
      if ( a2 )
      {
        v8 = *((_DWORD *)this + 40);
        if ( v8 > 8 || (v9 = 300, !_bittest(&v9, v8)) )
        {
          v10 = 0;
          v11 = L" ";
          while ( v8 != *(_DWORD *)v11 )
          {
            ++v10;
            v11 += 4;
            if ( v10 >= 0x10 )
              goto LABEL_24;
          }
          v8 = *(_DWORD *)&asc_18057EA50[4 * v10 + 2];
        }
        if ( !v8 )
LABEL_24:
          v8 = 5;
        *a2 = (HINSTANCE)(int)v8;
      }
    }
    else if ( a2 )
    {
      v5 = *((_QWORD *)this + 19);
      v6 = 42LL;
      if ( v5 )
        v6 = v5;
      *a2 = (HINSTANCE)v6;
    }
    return *((unsigned int *)this + 40);
  }
  else
  {
    if ( a2 )
      *a2 = (HINSTANCE)42;
    return 2147483658LL;
  }
}
