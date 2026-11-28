/*
 * XREFs of ??1?$CDPANewMem@UUADR_ENTRY@CUADBLog@@@@QAE@XZ @ 0x69C96F25
 * Callers:
 *     ??0CUADBLog@@IAE@XZ @ 0x69919074 (--0CUADBLog@@IAE@XZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CDPANewMem<CUADBLog::UADR_ENTRY>::~CDPANewMem<CUADBLog::UADR_ENTRY>(_DWORD *this)
{
  int result; // eax

  if ( *this )
    return CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy();
  return result;
}
