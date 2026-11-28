/*
 * XREFs of ?GetState@CSyncRootCommandStateBase@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803C1A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootCommandStateBase::GetState(
        CSyncRootCommandStateBase *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 2;
  if ( a2 )
  {
    LOBYTE(a3) = (_DWORD)a3 != 0;
    (*(void (__fastcall **)(CSyncRootCommandStateBase *, struct IShellItemArray *, __int64))(*(_QWORD *)this + 32LL))(
      this,
      a2,
      a3);
  }
  return 0LL;
}
