/*
 * XREFs of sub_1800AA680 @ 0x1800AA680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180523A70 @ 0x180523A70 (sub_180523A70.c)
 *     sub_1805241BC @ 0x1805241BC (sub_1805241BC.c)
 *     sub_1805244EC @ 0x1805244EC (sub_1805244EC.c)
 *     sub_180524598 @ 0x180524598 (sub_180524598.c)
 */

__int64 (__fastcall *__fastcall sub_1800AA680(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7))(__int64, _QWORD)
{
  unsigned int v7; // edi
  __int64 (__fastcall *result)(__int64, _QWORD); // rax
  int v10; // r8d
  __int64 v11; // r9
  __int64 v12; // rcx
  __int128 v13; // xmm0
  int v14; // [rsp+70h] [rbp-61h] BYREF
  int v15; // [rsp+74h] [rbp-5Dh] BYREF
  int v16; // [rsp+78h] [rbp-59h] BYREF
  int v17; // [rsp+7Ch] [rbp-55h] BYREF
  int v18; // [rsp+80h] [rbp-51h] BYREF
  __int64 v19; // [rsp+88h] [rbp-49h] BYREF
  __int64 v20; // [rsp+90h] [rbp-41h] BYREF
  __int64 v21; // [rsp+98h] [rbp-39h] BYREF
  __int128 *v22; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v23; // [rsp+C8h] [rbp-9h]
  __int128 v24; // [rsp+D0h] [rbp-1h] BYREF

  v7 = 0;
  result = *(__int64 (__fastcall **)(__int64, _QWORD))(a7 + 312);
  if ( result )
    result = (__int64 (__fastcall *)(__int64, _QWORD))result(a1, a2);
  if ( a2 == 1 )
  {
    if ( *(_DWORD *)(a7 + 256) )
    {
      sub_180524598(a7);
      if ( *(_QWORD *)(a7 + 272) )
      {
        if ( (unsigned int)dword_1806D42F8 > 5 && sub_1800483F8((__int64)&dword_1806D42F8, 0x400000000000LL) )
        {
          v12 = *(_QWORD *)(*(_QWORD *)(a7 + 328) + 8LL);
          v13 = *(_OWORD *)(v12 - 16);
          v14 = *(_DWORD *)(a7 + 308);
          v15 = *(_DWORD *)(a7 + 304);
          v16 = *(_DWORD *)(a7 + 300);
          v17 = *(_DWORD *)(a7 + 296);
          v18 = *(_DWORD *)(a7 + 292);
          v20 = *(unsigned int *)(a7 + 288);
          v21 = *(_QWORD *)(a7 + 280);
          v22 = &v24;
          v24 = v13;
          v19 = v11;
          sub_180523A70(
            v12,
            (unsigned int)&unk_18061DF61,
            v10,
            v11,
            (__int64)&v22,
            (__int64)&v21,
            (__int64)&v20,
            (__int64)&v19,
            (__int64)&v18,
            (__int64)&v17,
            (__int64)&v16,
            (__int64)&v15,
            (__int64)&v14);
        }
        *(_OWORD *)(a7 + 272) = 0LL;
        v23 = 0LL;
        *(_OWORD *)(a7 + 288) = 0LL;
        *(_QWORD *)(a7 + 304) = v23;
      }
      do
        result = (__int64 (__fastcall *)(__int64, _QWORD))sub_1805241BC(a7, v7++);
      while ( v7 < 0x20 );
    }
  }
  else if ( a2 == 2 )
  {
    return (__int64 (__fastcall *)(__int64, _QWORD))sub_1805244EC(a7);
  }
  return result;
}
