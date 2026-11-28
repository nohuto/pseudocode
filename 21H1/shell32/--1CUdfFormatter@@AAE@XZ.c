/*
 * XREFs of ??1CUdfFormatter@@AAE@XZ @ 0x69BFDF51
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z @ 0x69BFE71D (-ShowPrepareDiscDialog@CUdfFormatter@@SG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0 (-Release@CFormatEngine@@UAGKXZ.c)
 */

void __thiscall CUdfFormatter::~CUdfFormatter(CUdfFormatter *this)
{
  CFormatEngine *v2; // eax

  v2 = (CFormatEngine *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v2 )
    CFormatEngine::Release(v2);
  if ( *((_DWORD *)this + 5) )
  {
    ReleaseMutex(*((HANDLE *)this + 5));
    CloseHandle(*((HANDLE *)this + 5));
  }
}
