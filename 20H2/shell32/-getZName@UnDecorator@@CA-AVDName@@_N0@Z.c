/*
 * XREFs of ?getZName@UnDecorator@@CA?AVDName@@_N0@Z @ 0x1800B61F8
 * Callers:
 *     sub_1800B60E0 @ 0x1800B60E0 (sub_1800B60E0.c)
 * Callees:
 *     sub_1800B62F8 @ 0x1800B62F8 (sub_1800B62F8.c)
 *     sub_1800B6388 @ 0x1800B6388 (sub_1800B6388.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UnDecorator::getZName(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v6; // edi
  __int64 result; // rax
  unsigned int v8; // ebx
  unsigned int i; // r14d
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // r12d
  int v13; // [rsp+30h] [rbp-29h] BYREF
  _OWORD v14[3]; // [rsp+38h] [rbp-21h] BYREF
  __int64 v15; // [rsp+68h] [rbp+Fh]
  _BYTE v16[24]; // [rsp+70h] [rbp+17h] BYREF

  v6 = 0;
  result = sub_1800B6388(a1);
  v8 = 0;
  for ( i = result; v8 < i; ++v8 )
  {
    v10 = sub_1800B62F8(a1, v8);
    v11 = *(_QWORD *)(a1 + 880);
    v12 = v10;
    memset(v14, 0, sizeof(v14));
    v15 = 0LL;
    LODWORD(v14[0]) = 1;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v11 + 488LL))(v11, v10, v14);
    if ( (int)result >= 0 )
    {
      if ( a4
        && (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 1016) + 208LL))(
             *(_QWORD *)(a1 + 1016),
             1LL,
             v8,
             v16) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 1016) + 144LL))(
          *(_QWORD *)(a1 + 1016),
          v16,
          &v13);
        v6 = v13 & 3;
      }
      result = BYTE4(v14[0]) & 3;
      if ( v6 != (_DWORD)result )
      {
        DWORD1(v14[0]) = v6 | DWORD1(v14[0]) & 0xFFFFFFFC;
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *))(**(_QWORD **)(a1 + 880) + 496LL))(
                   *(_QWORD *)(a1 + 880),
                   v12,
                   v14);
      }
    }
  }
  return result;
}
