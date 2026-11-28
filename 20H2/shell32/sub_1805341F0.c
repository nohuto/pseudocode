/*
 * XREFs of sub_1805341F0 @ 0x1805341F0
 * Callers:
 *     sub_1805314B0 @ 0x1805314B0 (sub_1805314B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_180532778 @ 0x180532778 (sub_180532778.c)
 */

__int64 __fastcall sub_1805341F0(__int64 a1, __int64 a2)
{
  int v3; // edi
  IStream *v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( *(_WORD *)a2 == 13
    && (***(int (__fastcall ****)(_QWORD, const IID *, IStream **))(a2 + 8))(*(_QWORD *)(a2 + 8), &stru_1805F6110, &v5) >= 0 )
  {
    sub_18053273C((void **)(a1 + 376));
    v3 = sub_180532778(v5, (_QWORD *)(a1 + 376), *(_QWORD *)(a1 + 320));
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 104) + 320LL))(a1 + 104, 1LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 104) + 48LL))(a1 + 104);
      if ( (*(_BYTE *)(a1 + 472) & 2) != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 104) + 72LL))(a1 + 104);
    }
    ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v3;
}
