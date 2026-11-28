/*
 * XREFs of ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z @ 0x1802AA030
 * Callers:
 *     ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x1802A9130 (-RevokeService@AgileProfferServiceImpl@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  _OWORD *v3; // rdi
  _OWORD *v4; // rbp
  __int64 *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  _OWORD *v11; // rsi
  __int64 v12; // rcx
  _QWORD *result; // rax

  v3 = *(_OWORD **)(a1 + 8);
  v4 = (_OWORD *)(a3 + 32);
  if ( (_OWORD *)(a3 + 32) != v3 )
  {
    v8 = (__int64 *)(a3 + 24);
    do
    {
      *(_OWORD *)(v8 - 3) = *v4;
      *((_DWORD *)v8 - 2) = *((_DWORD *)v8 + 6);
      v9 = v8[4];
      v8[4] = 0LL;
      v10 = *v8;
      *v8 = v9;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v4 += 2;
      v8 += 4;
    }
    while ( v4 != v3 );
    v3 = *(_OWORD **)(a1 + 8);
  }
  v11 = v3 - 2;
  do
  {
    v12 = *((_QWORD *)v11 + 3);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v11 += 2;
  }
  while ( v11 != v3 );
  *(_QWORD *)(a1 + 8) -= 32LL;
  result = a2;
  *a2 = a3;
  return result;
}
