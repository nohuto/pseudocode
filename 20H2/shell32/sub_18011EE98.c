/*
 * XREFs of sub_18011EE98 @ 0x18011EE98
 * Callers:
 *     sub_18011EE6C @ 0x18011EE6C (sub_18011EE6C.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011EDDC @ 0x18011EDDC (sub_18011EDDC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18011EE98(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v5; // edi
  __int64 *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+3Ch] [rbp-1Ch] BYREF
  int v14; // [rsp+40h] [rbp-18h] BYREF

  if ( CoGetApartmentType((APTTYPE *)&v13, (APTTYPEQUALIFIER *)&v14) < 0 || !v13 || v13 == 3 )
    v5 = 0;
  else
    v5 = 4;
  v12 = 0;
  v6 = sub_18011EDDC(&v11, (__int64)&v12, a3);
  v7 = *v6;
  *v6 = 0LL;
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    sub_1800BC3D0(v8);
  }
  v9 = SHTaskPoolQueueTask(v5, 32LL, a2, 0LL, v7, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v9 >= 0 )
    return v12;
  return (unsigned int)v9;
}
