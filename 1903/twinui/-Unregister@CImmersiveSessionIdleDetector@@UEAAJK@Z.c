/*
 * XREFs of ?Unregister@CImmersiveSessionIdleDetector@@UEAAJK@Z @ 0x18000C300
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::Unregister(CImmersiveSessionIdleDetector *this, int dwCookie)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  CImmersiveShellComponent::ISC_SERVICE *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rax

  v2 = 0;
  if ( dwCookie
    && dwCookie - 1 < SLODWORD(this->_rgPublish._parray)
    && (v3 = *(_QWORD *)&this->gap10,
        v4 = (CImmersiveShellComponent::ISC_SERVICE *)(dwCookie - 1LL),
        (v5 = *(_QWORD *)(v3 + 8LL * (_QWORD)v4)) != 0) )
  {
    if ( v4 < this->_rgPublish._parray )
    {
      v6 = (_QWORD *)(v3 + 8LL * (_QWORD)v4);
      if ( v6 )
        *v6 = 0LL;
    }
    --LODWORD(this->_rgPublish._celemCapacity);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
