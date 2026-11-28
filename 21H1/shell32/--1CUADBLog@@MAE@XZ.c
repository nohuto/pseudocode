/*
 * XREFs of ??1CUADBLog@@MAE@XZ @ 0x69C96FA6
 * Callers:
 *     ??_ECUADBLog@@MAEPAXI@Z @ 0x69C970A0 (--_ECUADBLog@@MAEPAXI@Z.c)
 * Callees:
 *     ?SetRoot@CUADBLog@@QAEJPAUHKEY__@@K@Z @ 0x69919014 (-SetRoot@CUADBLog@@QAEJPAUHKEY__@@K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QAEHXZ @ 0x69C9736E (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QAEHXZ.c)
 */

void __thiscall CUADBLog::~CUADBLog(CUADBLog *this)
{
  HLOCAL *v2; // esi
  int v3; // ebx

  *(_DWORD *)this = &CUADBLog::`vftable';
  v2 = (HLOCAL *)((char *)this + 60);
  v3 = 2;
  do
  {
    if ( *v2 )
    {
      LocalFree(*v2);
      *v2 = 0;
      *(v2 - 1) = 0;
    }
    v2 += 136;
    --v3;
  }
  while ( v3 );
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  CUADBLog::SetRoot(this, 0, 0);
  if ( *((_DWORD *)this + 286) )
    CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy();
}
