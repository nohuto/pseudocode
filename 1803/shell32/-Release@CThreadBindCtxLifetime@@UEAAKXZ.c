/*
 * XREFs of ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x1800277C0
 * Callers:
 *     TBCRegisterObjectParam @ 0x180027588 (TBCRegisterObjectParam.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180027848 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?RevokeObjectParam@CThreadBindCtx@@UEAAJPEAG@Z @ 0x1800278F0 (-RevokeObjectParam@CThreadBindCtx@@UEAAJPEAG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThreadBindCtxLifetime::Release(CThreadBindCtxLifetime *this)
{
  unsigned __int32 v2; // edi
  CThreadBindCtx *v3; // rcx
  unsigned __int16 *v4; // rdx
  __int64 (__fastcall *v5)(CThreadBindCtx *__hidden, unsigned __int16 *); // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CThreadBindCtxLifetime::`vftable';
    v3 = (CThreadBindCtx *)*((_QWORD *)this + 2);
    if ( v3 )
    {
      v4 = (unsigned __int16 *)*((_QWORD *)this + 3);
      v5 = *(__int64 (__fastcall **)(CThreadBindCtx *__hidden, unsigned __int16 *))(*(_QWORD *)v3 + 96LL);
      if ( v5 == CThreadBindCtx::RevokeObjectParam )
        CThreadBindCtx::RevokeObjectParam(v3, v4);
      else
        v5(v3, v4);
    }
    CoTaskMemFree(*((LPVOID *)this + 3));
    SafeRelease<IBindCtx>((char *)this + 16);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
