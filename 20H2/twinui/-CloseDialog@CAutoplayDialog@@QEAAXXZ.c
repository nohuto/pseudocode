/*
 * XREFs of ?CloseDialog@CAutoplayDialog@@QEAAXXZ @ 0x180154C90
 * Callers:
 *     ?CloseDialog@CAutoPlayUI@@UEAAXXZ @ 0x18014D700 (-CloseDialog@CAutoPlayUI@@UEAAXXZ.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180156170 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoplayDialog::CloseDialog(CAutoplayDialog *this)
{
  HWND v2; // rcx

  if ( !WaitForSingleObject(*((HANDLE *)this + 45), 0x1388u) )
  {
    v2 = (HWND)*((_QWORD *)this + 28);
    if ( v2 )
    {
      *((_DWORD *)this + 116) = 1;
      PostMessageW(v2, 0x111u, 2uLL, 0LL);
    }
  }
  *((_DWORD *)this + 100) = 1;
}
