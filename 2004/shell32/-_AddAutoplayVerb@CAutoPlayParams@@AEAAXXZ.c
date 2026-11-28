/*
 * XREFs of ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x18029FC48
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18029CDC0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18005D5DC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_AddAutoplayVerb@CMountPoint@@IEAAJXZ @ 0x18043DC9C (-_AddAutoplayVerb@CMountPoint@@IEAAJXZ.c)
 */

void __fastcall CAutoPlayParams::_AddAutoplayVerb(CAutoPlayParams *this)
{
  CMtPtLocal *v2; // rcx
  __int64 v3; // rcx

  v2 = (CMtPtLocal *)*((_QWORD *)this + 6);
  if ( v2
    && CMtPtLocal::CanUseVolume(v2)
    && (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 480LL))(v3)
     || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 488LL))(*((_QWORD *)this + 6))) )
  {
    CMountPoint::_AddAutoplayVerb(*((CMountPoint **)this + 6));
  }
}
