/*
 * XREFs of ?_PropagateOnViewChange@CDefView@@AEAAXKJ@Z @ 0x1800879F4
 * Callers:
 *     ?SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z @ 0x180087940 (-SetAdvise@CDefView@@UEAAJKKPEAUIAdviseSink@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_PropagateOnViewChange(CDefView *this, unsigned int a2)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 248) & a2;
  if ( (_DWORD)v2 )
  {
    v3 = *((_QWORD *)this + 123);
    v4 = 0LL;
    if ( v3 )
    {
      if ( (*((_BYTE *)this + 996) & 4) != 0 )
      {
        *((_QWORD *)this + 123) = 0LL;
        *((_QWORD *)this + 124) = 0LL;
        v4 = v3;
      }
      v5 = v4;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2, 0xFFFFFFFFLL);
      SafeRelease<IShellView>(&v5);
    }
  }
}
