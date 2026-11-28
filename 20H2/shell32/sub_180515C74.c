/*
 * XREFs of sub_180515C74 @ 0x180515C74
 * Callers:
 *     sub_18051629C @ 0x18051629C (sub_18051629C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180515C74(__int64 (__fastcall ***a1)(_QWORD, const IID *, IStream **), IStream **a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( (int)(**a1)(a1, &stru_180607858, (IStream **)&v6) < 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, IStream **))(*(_QWORD *)v6 + 24LL))(v6, a2),
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6),
        v4 < 0) )
  {
    v4 = (**a1)(a1, &stru_1805F6110, a2);
    if ( v4 >= 0 )
    {
      v4 = IStream_Reset(*a2);
      if ( v4 < 0 || (v4 = ((__int64 (__fastcall *)(IStream *, _QWORD))(*a2)->lpVtbl->SetSize)(*a2, 0LL), v4 < 0) )
        sub_1800444F8((__int64 *)a2);
    }
  }
  return (unsigned int)v4;
}
