/*
 * XREFs of sub_1804328F4 @ 0x1804328F4
 * Callers:
 *     sub_18042E510 @ 0x18042E510 (sub_18042E510.c)
 * Callees:
 *     sub_180069160 @ 0x180069160 (sub_180069160.c)
 *     sub_1800B62F8 @ 0x1800B62F8 (sub_1800B62F8.c)
 *     sub_1800B6388 @ 0x1800B6388 (sub_1800B6388.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804328F4(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // edi
  unsigned int i; // esi
  unsigned int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // r14d
  bool v8; // zf
  unsigned int v9; // eax
  __int64 v10; // rcx
  _OWORD v11[3]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v12; // [rsp+60h] [rbp+17h]
  _BYTE v13[24]; // [rsp+68h] [rbp+1Fh] BYREF

  result = sub_1800B6388(a1);
  v3 = 0;
  for ( i = result; v3 < i; ++v3 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 1016) + 208LL))(
               *(_QWORD *)(a1 + 1016),
               1LL,
               v3,
               v13);
    if ( (int)result < 0 )
      continue;
    v5 = sub_1800B62F8(a1, v3);
    v6 = *(_QWORD *)(a1 + 880);
    v7 = v5;
    memset(v11, 0, sizeof(v11));
    v12 = 0LL;
    LODWORD(v11[0]) = 1;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v6 + 488LL))(v6, v5, v11);
    if ( (int)result < 0 )
      continue;
    v8 = (unsigned int)sub_180069160(*(const ITEMIDLIST **)(a1 + 848), *(_QWORD *)(a1 + 816), (__int64)v13) == 0;
    result = DWORD1(v11[0]);
    if ( v8 )
    {
      if ( (DWORD1(v11[0]) & 0x2000000) != 0 )
      {
        v9 = DWORD1(v11[0]) & 0xFDFFFFFF;
        goto LABEL_9;
      }
    }
    else if ( (DWORD1(v11[0]) & 0x2000000) == 0 )
    {
      v9 = DWORD1(v11[0]) | 0x2000000;
LABEL_9:
      v10 = *(_QWORD *)(a1 + 880);
      DWORD1(v11[0]) = v9;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v10 + 496LL))(v10, v7, v11);
    }
  }
  return result;
}
