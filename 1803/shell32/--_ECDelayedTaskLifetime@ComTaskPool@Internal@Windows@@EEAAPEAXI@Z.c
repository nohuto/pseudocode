/*
 * XREFs of ??_ECDelayedTaskLifetime@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x180008810
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ @ 0x180008934 (-_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D60 (-InternalRelease@-$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

Windows::Internal::ComTaskPool::CDelayedTaskLifetime *__fastcall Windows::Internal::ComTaskPool::CDelayedTaskLifetime::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CDelayedTaskLifetime *this,
        char a2)
{
  Windows::Internal::ComTaskPool::CDelayedTask *v2; // rdi

  v2 = (Windows::Internal::ComTaskPool::CDelayedTask *)*((_QWORD *)this + 2);
  *(_QWORD *)this = &Windows::Internal::ComTaskPool::CDelayedTaskLifetime::`vftable';
  if ( v2 && Windows::Internal::ComTaskPool::CDelayedTask::_CancelTimer(v2) )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)v2 + 32);
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::InternalRelease((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
