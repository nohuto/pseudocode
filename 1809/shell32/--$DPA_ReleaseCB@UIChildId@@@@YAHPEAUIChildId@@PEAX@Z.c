/*
 * XREFs of ??$DPA_ReleaseCB@UIChildId@@@@YAHPEAUIChildId@@PEAX@Z @ 0x1800BA6B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_ReleaseCB<IChildId>(void *p, void *pData)
{
  if ( p )
    (*(void (__fastcall **)(void *, void *))(*(_QWORD *)p + 16LL))(p, pData);
  return 1LL;
}
