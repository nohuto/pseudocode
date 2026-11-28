/*
 * XREFs of sub_1801EF6D0 @ 0x1801EF6D0
 * Callers:
 *     sub_1801E645C @ 0x1801E645C (sub_1801E645C.c)
 *     sub_1801F2318 @ 0x1801F2318 (sub_1801F2318.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1801C5684 @ 0x1801C5684 (sub_1801C5684.c)
 *     sub_1801C5794 @ 0x1801C5794 (sub_1801C5794.c)
 */

__int64 __fastcall sub_1801EF6D0(_QWORD *a1, int a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // rdi
  __int64 *v7; // rax
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r8
  _DWORD *v12; // rdi
  __int64 v13; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  int v18; // [rsp+A0h] [rbp-19h] BYREF
  int v19; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v23; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v26; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v28; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v29; // [rsp+120h] [rbp+67h] BYREF
  __int64 v30; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+130h] [rbp+77h] BYREF
  __int64 v32; // [rsp+138h] [rbp+7Fh] BYREF

  if ( a2 < 0 )
  {
    v4 = a1[6];
    v5 = *(_DWORD *)(v4 + 76);
    if ( v5 < 0 && v5 == *(_DWORD *)(v4 + 84) )
      v6 = v4 + 80;
    else
      v6 = 0LL;
    v7 = sub_1800487A4((__int64)a1, sub_1800C6820);
    if ( v6 )
    {
      v8 = (_DWORD *)v7[1];
      if ( *v8 > 2u && sub_1800483F8((__int64)v8, 0x200000000000LL) )
      {
        v11 = a1[6];
        v21 = *(_QWORD *)(v6 + 112);
        v22 = *(_QWORD *)(v6 + 104);
        LODWORD(v30) = *(_DWORD *)(v6 + 96);
        v23 = *(_QWORD *)(v6 + 88);
        v24 = *(_QWORD *)(v6 + 80);
        LODWORD(v29) = *(_DWORD *)(v6 + 72);
        v25 = *(_QWORD *)(v6 + 64);
        LODWORD(v31) = *(_DWORD *)(v6 + 24);
        v26 = *(_QWORD *)(v6 + 16);
        LODWORD(v32) = *(_DWORD *)v6;
        v27 = *(_QWORD *)(v6 + 120);
        v18 = *(_DWORD *)(v6 + 56);
        v28 = *(_QWORD *)(v6 + 48);
        v19 = *(_DWORD *)(v6 + 4);
        v20 = 0x1000000LL;
        sub_1801C5794(
          v9,
          (unsigned __int8 *)dword_180613CB3,
          (const GUID *)(v11 + 8),
          v10,
          (__int64)&v20,
          (__int64)&v19,
          (void **)&v28,
          (__int64)&v18,
          (void **)&v27,
          (__int64)&v32,
          (const WCHAR **)&v26,
          (__int64)&v31,
          (void **)&v25,
          (__int64)&v29,
          (void **)&v24,
          (const WCHAR **)&v23,
          (__int64)&v30,
          (void **)&v22,
          (const WCHAR **)&v21);
      }
    }
    else
    {
      v12 = (_DWORD *)v7[1];
      if ( *v12 > 2u && sub_1800483F8(v7[1], 0x200000000000LL) )
      {
        v13 = a1[6];
        v31 = *(_QWORD *)(v13 + 56);
        v32 = *(_QWORD *)(v13 + 48);
        CurrentThreadId = GetCurrentThreadId();
        v15 = a1[6];
        LODWORD(v30) = CurrentThreadId;
        LODWORD(v29) = a2;
        v20 = 0x1000000LL;
        sub_1801C5684(
          (__int64)v12,
          (unsigned __int8 *)dword_180613DCA,
          (const GUID *)(v15 + 8),
          v16,
          (__int64)&v20,
          (__int64)&v29,
          (__int64)&v30,
          (void **)&v32,
          (const WCHAR **)&v31);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
