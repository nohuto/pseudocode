/*
 * XREFs of ??1CPenProcess@@QEAA@XZ @ 0x18001D3E0
 * Callers:
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x18001DD98 (-Release@CPenProcess@@QEAAKXZ.c)
 * Callees:
 *     memset_0 @ 0x18000D23E (memset_0.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x18001E058 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F6C0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CPenProcess::~CPenProcess(CPenProcess *this)
{
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 270) = 487424;
  SH<void *,SH_HANDLE>::Reset((char *)this + 1104);
  SH<void *,SH_HANDLE>::Reset((char *)this + 1088);
  SafeReleaseAndCloseMutex((void **)this + 137);
  SH<void *,SH_HANDLE>::Reset((char *)this + 1112);
  SH<void *,SH_HANDLE>::Reset((char *)this + 1120);
  memset_0((char *)this + 36, 0, 0x208uLL);
  memset_0((char *)this + 558, 0, 0x208uLL);
}
