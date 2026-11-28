/*
 * XREFs of ?QueryInterface@?$weak_source@$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180184770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::weak_source<1>::QueryInterface(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v4; // rcx
  __int64 v6; // rax

  if ( *a2 == 56 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *a3 = a1;
    v4 = a1 + 16;
    if ( !a1 )
      v4 = 24LL;
    _InterlockedExchangeAdd((volatile signed __int32 *)v4, 1u);
    return 0LL;
  }
  else
  {
    v6 = a1 + 8;
    if ( !a1 )
      v6 = 16LL;
    return (***(__int64 (__fastcall ****)(_QWORD))v6)(*(_QWORD *)v6);
  }
}
