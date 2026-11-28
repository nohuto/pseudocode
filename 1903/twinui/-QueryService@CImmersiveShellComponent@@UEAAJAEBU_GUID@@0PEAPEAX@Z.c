/*
 * XREFs of ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180017ED0
 * Callers:
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007D660 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x18007E55C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveShellComponent::QueryService(
        CImmersiveShellComponent *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  char *p_celemCapacity; // rdi
  __int64 result; // rax
  __int64 v10; // rdx
  CImmersiveShellComponent::ISC_SERVICE *parray; // r8
  _QWORD *i; // rcx
  __int64 v13; // rax
  char *v14; // rbx
  unsigned int v15; // edi

  p_celemCapacity = (char *)&this[-1]._rgPublish._celemCapacity;
  result = (*(__int64 (__fastcall **)(unsigned __int64 *))(this[-1]._rgPublish._celemCapacity + 72))(&this[-1]._rgPublish._celemCapacity);
  if ( (int)result < 0 )
  {
    v10 = 0LL;
    parray = this->_rgPublish._parray;
    if ( parray )
    {
      for ( i = *(_QWORD **)&this->gap10; ; i += 4 )
      {
        v13 = *(_QWORD *)&guidService->Data1 - *i;
        if ( *(_QWORD *)&guidService->Data1 == *i )
          v13 = *(_QWORD *)guidService->Data4 - i[1];
        if ( !v13 )
          break;
        if ( ++v10 >= (unsigned __int64)parray )
          return (*(__int64 (__fastcall **)(char *, const _GUID *, const _GUID *, void **))(*(_QWORD *)p_celemCapacity
                                                                                          + 96LL))(
                   p_celemCapacity,
                   guidService,
                   riid,
                   ppvObj);
      }
      v14 = *(char **)(32 * v10 + *(_QWORD *)&this->gap10 + 16);
      if ( v14 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 8LL))(v14);
      }
      else if ( p_celemCapacity )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)p_celemCapacity + 8LL))(p_celemCapacity);
        v14 = p_celemCapacity;
      }
      v15 = (**(__int64 (__fastcall ***)(char *, const _GUID *, void **))v14)(v14, riid, ppvObj);
      (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
      return v15;
    }
    else
    {
      return (*(__int64 (__fastcall **)(char *, const _GUID *, const _GUID *, void **))(*(_QWORD *)p_celemCapacity + 96LL))(
               p_celemCapacity,
               guidService,
               riid,
               ppvObj);
    }
  }
  return result;
}
