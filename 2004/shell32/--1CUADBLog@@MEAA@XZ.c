/*
 * XREFs of ??1CUADBLog@@MEAA@XZ @ 0x1804EC79C
 * Callers:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x1804EC8D0 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x18005AAF4 (-SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z.c)
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1804ECE1C (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 */

void __fastcall CUADBLog::~CUADBLog(CUADBLog *this)
{
  unsigned int v2; // esi
  HLOCAL *v3; // rbx

  *(_QWORD *)this = &CUADBLog::`vftable';
  v2 = 0;
  v3 = (HLOCAL *)((char *)this + 96);
  do
  {
    if ( *v3 )
    {
      LocalFree(*v3);
      *v3 = 0LL;
      *((_DWORD *)v3 - 2) = 0;
    }
    ++v2;
    v3 += 69;
  }
  while ( v2 < 2 );
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  CUADBLog::SetRoot(this, 0LL, 0);
  if ( *((_QWORD *)this + 149) )
    CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy();
}
