/*
 * XREFs of ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x1800B8F60
 * Callers:
 *     ?Release@CBaseShellFolderViewCB@@W7EAAKXZ @ 0x18012FC80 (-Release@CBaseShellFolderViewCB@@W7EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBA@EAAKXZ @ 0x18012FC90 (-Release@CBaseShellFolderViewCB@@WBA@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WBI@EAAKXZ @ 0x18012FCA0 (-Release@CBaseShellFolderViewCB@@WBI@EAAKXZ.c)
 *     ?Release@CBaseShellFolderViewCB@@WCA@EAAKXZ @ 0x18012FCB0 (-Release@CBaseShellFolderViewCB@@WCA@EAAKXZ.c)
 *     ?Release@CDrivesViewCallback@@UEAAKXZ @ 0x18035AE50 (-Release@CDrivesViewCallback@@UEAAKXZ.c)
 *     ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18044E2A0 (-QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseShellFolderViewCB::Release(CBaseShellFolderViewCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 4) + 40LL))((char *)this + 32, 1LL);
  return v1;
}
