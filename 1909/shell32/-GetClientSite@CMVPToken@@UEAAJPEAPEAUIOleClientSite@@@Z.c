/*
 * XREFs of ?GetClientSite@CMVPToken@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x1802FBC00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMVPToken::GetClientSite(CMVPToken *this, struct IOleClientSite **a2)
{
  __int64 v2; // rcx

  *a2 = (struct IOleClientSite *)*((_QWORD *)this + 7);
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
