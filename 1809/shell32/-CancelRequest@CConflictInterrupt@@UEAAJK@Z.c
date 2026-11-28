/*
 * XREFs of ?CancelRequest@CConflictInterrupt@@UEAAJK@Z @ 0x1803B5350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Dd @ 0x1801B81B0 (WPP_SF_Dd.c)
 */

__int64 __fastcall CConflictInterrupt::CancelRequest(CConflictInterrupt *this, int a2)
{
  __int64 v2; // rcx
  unsigned int v4; // ebx

  v2 = *((_QWORD *)this + 6);
  v4 = v2 == 0 ? 0x80004005 : 0;
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_50d03eef2b553875328e7736f1adf568_Traceguids,
        a2);
    }
  }
  return v4;
}
