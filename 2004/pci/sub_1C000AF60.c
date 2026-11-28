/*
 * XREFs of sub_1C000AF60 @ 0x1C000AF60
 * Callers:
 *     sub_1C004255C @ 0x1C004255C (sub_1C004255C.c)
 * Callees:
 *     sub_1C0005020 @ 0x1C0005020 (sub_1C0005020.c)
 *     sub_1C0005200 @ 0x1C0005200 (sub_1C0005200.c)
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 *     sub_1C0009270 @ 0x1C0009270 (sub_1C0009270.c)
 *     sub_1C00099A0 @ 0x1C00099A0 (sub_1C00099A0.c)
 *     sub_1C00099F0 @ 0x1C00099F0 (sub_1C00099F0.c)
 *     sub_1C000D310 @ 0x1C000D310 (sub_1C000D310.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C000AF60(__int64 a1, __int64 a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d
  unsigned __int8 *v5; // r12
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // r15
  __int64 v8; // r14
  ULONG_PTR v9; // rbp
  unsigned __int8 *v10; // r13
  unsigned int v11; // esi
  __int64 v12; // r10
  __int64 v13; // r10
  int v14; // esi
  unsigned int v15; // ebx
  unsigned int v16; // ebp
  __int64 v17; // rcx
  __int64 v18; // r14
  int v19; // r15d
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v23; // [rsp+28h] [rbp-80h]
  __int64 v24; // [rsp+30h] [rbp-78h]
  unsigned __int8 *v25; // [rsp+58h] [rbp-50h]
  unsigned int v26[18]; // [rsp+60h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+A8h] [rbp+0h]
  unsigned __int16 v28; // [rsp+B8h] [rbp+10h] BYREF
  int v29; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v30; // [rsp+C8h] [rbp+20h] BYREF
  int v31; // [rsp+CCh] [rbp+24h]

  v2 = *(_DWORD *)(a2 + 36);
  v3 = *(_DWORD *)(a2 + 32);
  v28 = 0;
  sub_1C0005020(*(_QWORD *)(a2 + 24), *(_BYTE *)(a2 + 41), v3, v2, *(_BYTE *)(a2 + 40), &v28, *(_QWORD *)(a2 + 48));
  v5 = *(unsigned __int8 **)(a2 + 8);
  v6 = *(unsigned int *)(a2 + 36);
  v7 = *(unsigned int *)(a2 + 32);
  v8 = *(_QWORD *)(a2 + 24);
  v9 = *(unsigned int *)(a2 + 20);
  v10 = *(unsigned __int8 **)a2;
  v11 = 4 * *(_DWORD *)(a2 + 16);
  v25 = *(unsigned __int8 **)a2;
  sub_1C00078A0(v8, *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 36), v5, *(_DWORD *)(a2 + 20), v11);
  sub_1C000FAC0(v10, 255LL, v11);
  v30 = v6 & 0x1F;
  sub_1C00099F0((unsigned __int16)((unsigned int)v7 >> 8), v7, v6 & 0x1F, (unsigned __int8)v6 >> 5);
  v29 = sub_1C00099A0(v25, v11);
  v26[0] = -1;
  v26[1] = 0;
  sub_1C0009270(v12, 2, v9, v11, &v29, retaddr, v26);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(v8 + 40))(
         *(_QWORD *)(v8 + 8),
         (unsigned int)v7,
         (unsigned int)v6,
         v25,
         v9,
         v11) != v11
    || (sub_1C00078A0(v8, v7, v6, v25, v9, v11),
        sub_1C00099F0((unsigned __int16)((unsigned int)v7 >> 8), v7, v30, (unsigned __int8)v6 >> 5),
        v29 = sub_1C00099A0(v5, v11),
        v30 = -1,
        v31 = 0,
        sub_1C0009270(v13, 2, v9, v11, &v29, retaddr, &v30),
        (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, _DWORD, unsigned int))(v8 + 40))(
          *(_QWORD *)(v8 + 8),
          (unsigned int)v7,
          (unsigned int)v6,
          v5,
          v9,
          v11) != v11) )
  {
    KeBugCheckEx(0xC0u, v7, v6, v9, 0LL);
  }
  v14 = v28;
  v15 = *(_DWORD *)(a2 + 36);
  v16 = *(_DWORD *)(a2 + 32);
  v17 = *(_QWORD *)(a2 + 24);
  v18 = *(_QWORD *)(a2 + 48);
  v19 = *(unsigned __int8 *)(a2 + 40);
  LOWORD(v29) = v28;
  sub_1C000D310(v17, v16, v15, &v29);
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    LODWORD(v24) = v15 & 0x1F;
    LODWORD(v23) = v16;
    sub_1C0005200(v18, v20, (unsigned __int8)v15 >> 5, v21, 4, v23, v24, (unsigned __int8)v15 >> 5, v19, v14);
  }
  return 0LL;
}
