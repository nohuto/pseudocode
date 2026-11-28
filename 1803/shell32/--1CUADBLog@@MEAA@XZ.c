/*
 * XREFs of ??1CUADBLog@@MEAA@XZ @ 0x180450F38
 * Callers:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x180451030 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z @ 0x180026450 (-SetRoot@CUADBLog@@QEAAJPEAUHKEY__@@K@Z.c)
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18002662C (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 */

void __fastcall CUADBLog::~CUADBLog(CUADBLog *this)
{
  HLOCAL *v2; // rbx
  unsigned int i; // esi

  *(_QWORD *)this = &CUADBLog::`vftable';
  v2 = (HLOCAL *)((char *)this + 96);
  for ( i = 0; i < 2; ++i )
  {
    if ( *v2 )
    {
      LocalFree(*v2);
      *v2 = 0LL;
      *((_DWORD *)v2 - 2) = 0;
    }
    v2 += 69;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  CUADBLog::SetRoot(this, 0LL, 0);
  if ( *((_QWORD *)this + 149) )
    CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy((struct _DPA **)this + 149);
}
