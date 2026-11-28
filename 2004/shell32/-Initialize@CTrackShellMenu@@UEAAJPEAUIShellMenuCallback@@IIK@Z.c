/*
 * XREFs of ?Initialize@CTrackShellMenu@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x180536EA0
 * Callers:
 *     ?Initialize@CTrackShellMenu@@W7EAAJPEAUIShellMenuCallback@@IIK@Z @ 0x1801387B0 (-Initialize@CTrackShellMenu@@W7EAAJPEAUIShellMenuCallback@@IIK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrackShellMenu::Initialize(CTrackShellMenu *this, struct IShellMenuCallback *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellMenuCallback *))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 2147500037LL;
}
