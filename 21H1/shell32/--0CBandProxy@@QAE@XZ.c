/*
 * XREFs of ??0CBandProxy@@QAE@XZ @ 0x698EDBC8
 * Callers:
 *     _CBandProxy_CreateInstance@12 @ 0x698EDB30 (_CBandProxy_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CBandProxy *__thiscall CBandProxy::CBandProxy(CBandProxy *this)
{
  CBandProxy *result; // eax

  *((_DWORD *)this + 2) = 0;
  result = this;
  *((_DWORD *)this + 6) = 0;
  *(_DWORD *)this = &CBandProxy::`vftable'{for `IShellBandProxy'};
  *((_DWORD *)this + 1) = &CBandProxy::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 3) = &CBandProxy::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 4) = 1;
  return result;
}
