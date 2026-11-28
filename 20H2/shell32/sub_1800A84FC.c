/*
 * XREFs of sub_1800A84FC @ 0x1800A84FC
 * Callers:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_180094414 @ 0x180094414 (sub_180094414.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800A840C (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ_0.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1801C5684 @ 0x1801C5684 (sub_1801C5684.c)
 *     sub_1801C5794 @ 0x1801C5794 (sub_1801C5794.c)
 */

__int64 __fastcall sub_1800A84FC(_QWORD *a1, int a2)
{
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdi
  __int64 *v8; // rax
  _DWORD *v9; // rcx
  int v10; // ecx
  __int64 v11; // r8
  _DWORD *v12; // rdi
  __int64 v13; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // [rsp+A0h] [rbp-19h] BYREF
  int v17; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v26[5]; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v27; // [rsp+120h] [rbp+67h] BYREF
  __int64 v28; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v29; // [rsp+130h] [rbp+77h] BYREF
  __int64 v30; // [rsp+138h] [rbp+7Fh] BYREF

  if ( a2 < 0 )
  {
    v5 = a1[6];
    v6 = *(_DWORD *)(v5 + 76);
    if ( v6 < 0 && v6 == *(_DWORD *)(v5 + 84) )
      v7 = v5 + 80;
    else
      v7 = 0LL;
    v8 = sub_180094224((__int64)a1, sub_1800C7AC0);
    if ( v7 )
    {
      v9 = (_DWORD *)v8[1];
      if ( *v9 > 2u && sub_1800483F8((__int64)v9, 0x200000000000LL) )
      {
        v11 = a1[6];
        v19 = *(_QWORD *)(v7 + 112);
        v20 = *(_QWORD *)(v7 + 104);
        LODWORD(v28) = *(_DWORD *)(v7 + 96);
        v21 = *(_QWORD *)(v7 + 88);
        v22 = *(_QWORD *)(v7 + 80);
        LODWORD(v27) = *(_DWORD *)(v7 + 72);
        v23 = *(_QWORD *)(v7 + 64);
        LODWORD(v29) = *(_DWORD *)(v7 + 24);
        v24 = *(_QWORD *)(v7 + 16);
        LODWORD(v30) = *(_DWORD *)v7;
        v25 = *(_QWORD *)(v7 + 120);
        v16 = *(_DWORD *)(v7 + 56);
        v26[0] = *(_QWORD *)(v7 + 48);
        v17 = *(_DWORD *)(v7 + 4);
        v18 = 0x1000000LL;
        sub_1801C5794(
          v10,
          (int)&dword_180613CB3,
          v11 + 8,
          (__int64)&v18,
          (__int64)&v17,
          (__int64)v26,
          (__int64)&v16,
          (__int64)&v25,
          (__int64)&v30,
          (__int64)&v24,
          (__int64)&v29,
          (__int64)&v23,
          (__int64)&v27,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&v28,
          (__int64)&v20,
          (__int64)&v19);
      }
    }
    else
    {
      v12 = (_DWORD *)v8[1];
      if ( *v12 > 2u && sub_1800483F8(v8[1], 0x200000000000LL) )
      {
        v13 = a1[6];
        v29 = *(_QWORD *)(v13 + 56);
        v30 = *(_QWORD *)(v13 + 48);
        CurrentThreadId = GetCurrentThreadId();
        v15 = a1[6];
        LODWORD(v28) = CurrentThreadId;
        LODWORD(v27) = a2;
        v18 = 0x1000000LL;
        sub_1801C5684(
          (int)v12,
          (int)&dword_180613DCA,
          v15 + 8,
          (__int64)&v18,
          (__int64)&v27,
          (__int64)&v28,
          (__int64)&v30,
          (__int64)&v29);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
