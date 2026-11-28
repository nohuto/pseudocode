/*
 * XREFs of ?Init@GFAGVICALL@@QEAAHPEBGPEAVCShare@@@Z @ 0x18046F024
 * Callers:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x18046FD68 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GFAGVICALL::Init(GFAGVICALL *this, char *a2, struct CShare *a3)
{
  unsigned int v5; // ebx
  HANDLE EventW; // rax

  *((_QWORD *)this + 3) = a3;
  v5 = 0;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 46);
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 1) = EventW;
  if ( EventW )
    LOBYTE(v5) = (int)StringCchCopyW((char *)this + 16, 4LL, a2) >= 0;
  return v5;
}
