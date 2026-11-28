/*
 * XREFs of sub_180543A60 @ 0x180543A60
 * Callers:
 *     sub_180535F60 @ 0x180535F60 (sub_180535F60.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180543D2C @ 0x180543D2C (sub_180543D2C.c)
 *     sub_180543F08 @ 0x180543F08 (sub_180543F08.c)
 */

__int64 __fastcall sub_180543A60(__int64 a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbp
  int v8; // ebx

  v2 = (__int64 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    *(_QWORD *)(a1 + 72) = 0LL;
    v5 = *(_QWORD *)(a1 + 56);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 40LL))(v5, 0LL);
    v6 = *(_QWORD *)(a1 + 56);
    *(_QWORD *)(a1 + 56) = 0LL;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v7 = a1 + 64;
    sub_1800444F8((__int64 *)(a1 + 64));
    sub_180071A98(v2);
  }
  else
  {
    v7 = a1 + 64;
  }
  v8 = 0;
  *v2 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    if ( !*(_QWORD *)(a1 + 32) )
    {
      sub_180543F08(a1 - 16);
      sub_180543D2C(a1 - 16);
      if ( !*(_QWORD *)(a1 + 32) )
        return 2147942414LL;
    }
    v8 = (**(__int64 (__fastcall ***)(__int64, IID *, __int64))*v2)(*v2, &stru_1805F78A8, v7);
    if ( v8 >= 0 )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, void *, __int64))*v2)(*v2, &unk_180610650, a1 + 56);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 40LL))(
               *(_QWORD *)(a1 + 56),
               a1 & -(__int64)(a1 != 16));
        if ( v8 >= 0 )
          IUnknown_GetWindow((IUnknown *)*v2, (HWND *)(a1 + 72));
      }
    }
  }
  return (unsigned int)v8;
}
