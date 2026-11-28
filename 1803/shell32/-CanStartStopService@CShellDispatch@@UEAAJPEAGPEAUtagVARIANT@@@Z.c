/*
 * XREFs of ?CanStartStopService@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18048A700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellDispatch::CanStartStopService(
        CShellDispatch *this,
        unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  unsigned int v6; // esi
  SC_HANDLE v7; // rax
  SC_HANDLE v8; // rdi
  SC_HANDLE v9; // rax

  if ( !a3 )
    return 2147942487LL;
  *(_OWORD *)&a3->vt = 0uLL;
  a3->pRecInfo = 0LL;
  a3->vt = 11;
  a3->iVal = 0;
  v6 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    v7 = OpenSCManagerW(0LL, 0LL, 1u);
    v8 = v7;
    if ( v7 )
    {
      v9 = OpenServiceW(v7, a2, 0x32u);
      if ( v9 )
      {
        a3->iVal = -1;
        CloseServiceHandle(v9);
      }
      CloseServiceHandle(v8);
    }
  }
  return v6;
}
