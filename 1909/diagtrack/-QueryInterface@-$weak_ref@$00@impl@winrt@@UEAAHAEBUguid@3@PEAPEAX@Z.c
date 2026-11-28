/*
 * XREFs of ?QueryInterface@?$weak_ref@$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801842C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::weak_ref<1>::QueryInterface(__int64 a1, _DWORD *a2, __int64 *a3)
{
  int v3; // eax

  if ( *a2 != 55 )
  {
    if ( *a2 )
    {
      if ( *a2 != -1796592748 )
      {
        if ( *a2 == 3 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
          return winrt::impl::make_marshaler(a1, a3);
        goto LABEL_20;
      }
      if ( a2[1] != 1239476684 || a2[2] != 1693384640 )
        goto LABEL_20;
      v3 = -1873047606;
    }
    else
    {
      if ( a2[1] || a2[2] != 192 )
        goto LABEL_20;
      v3 = 1174405120;
    }
LABEL_13:
    if ( a2[3] == v3 )
    {
      *a3 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      return 0LL;
    }
    goto LABEL_20;
  }
  if ( !a2[1] && a2[2] == 192 )
  {
    v3 = 1174405120;
    goto LABEL_13;
  }
LABEL_20:
  *a3 = 0LL;
  return 2147500034LL;
}
