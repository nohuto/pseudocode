/*
 * XREFs of ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEBV10@@Z @ 0x180089480
 * Callers:
 *     _lambda_b993bcfa8a0345563d8152774a5de9b9_::operator() @ 0x1800902C0 (_lambda_b993bcfa8a0345563d8152774a5de9b9_--operator().c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003F89C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

__int64 __fastcall std::operator+<char>(__int64 a1, const void **a2, unsigned __int64 *a3)
{
  const void *v4; // rdx
  const void **v6; // rax

  v4 = a3;
  if ( a3[3] >= 0x10 )
    v4 = (const void *)*a3;
  v6 = std::string::append(a2, v4, a3[2]);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v6 + 1);
  v6[2] = 0LL;
  v6[3] = (const void *)15;
  *(_BYTE *)v6 = 0;
  return a1;
}
