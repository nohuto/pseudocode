/*
 * XREFs of ??0CBaseOverlayHandler@@QAE@XZ @ 0x69BD8CA7
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@QAE@XZ @ 0x69BD8C70 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCBaseOverlayHandler@@@WRL@Microsoft@@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CBaseOverlayHandler *__thiscall CBaseOverlayHandler::CBaseOverlayHandler(CBaseOverlayHandler *this)
{
  *(_DWORD *)this = &CBaseOverlayHandler::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 36));
  return this;
}
