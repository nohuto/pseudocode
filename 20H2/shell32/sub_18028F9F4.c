/*
 * XREFs of sub_18028F9F4 @ 0x18028F9F4
 * Callers:
 *     sub_180290AC4 @ 0x180290AC4 (sub_180290AC4.c)
 *     sub_1803F0418 @ 0x1803F0418 (sub_1803F0418.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1801C7B80 @ 0x1801C7B80 (sub_1801C7B80.c)
 *     sub_18028CD08 @ 0x18028CD08 (sub_18028CD08.c)
 *     sub_18028D04C @ 0x18028D04C (sub_18028D04C.c)
 */

char __fastcall sub_18028F9F4(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int *v4; // rdi
  int v9; // eax
  int *v10; // rdi
  __int64 v11; // rcx
  __int64 *v12; // rax
  _DWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  _DWORD *v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v22; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v23; // [rsp+C4h] [rbp-7Ch] BYREF
  int v24; // [rsp+C8h] [rbp-78h] BYREF
  int v25; // [rsp+CCh] [rbp-74h] BYREF
  int v26; // [rsp+D0h] [rbp-70h] BYREF
  int v27; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v28; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+100h] [rbp-40h] BYREF
  __int64 v34; // [rsp+108h] [rbp-38h] BYREF
  __int64 v35; // [rsp+110h] [rbp-30h] BYREF
  __int64 v36; // [rsp+118h] [rbp-28h] BYREF
  __int64 v37; // [rsp+120h] [rbp-20h] BYREF
  __int64 v38; // [rsp+128h] [rbp-18h] BYREF
  __int64 v39; // [rsp+130h] [rbp-10h] BYREF
  __int64 v40; // [rsp+160h] [rbp+20h] BYREF

  v4 = *(int **)(a1 + 48);
  v9 = v4[19];
  if ( v9 < 0 && v9 == v4[21] )
    v10 = v4 + 20;
  else
    v10 = 0LL;
  sub_1801C7B80(a1);
  v12 = sub_180094224(v11, sub_1800C7AC0);
  if ( v10 )
  {
    v13 = (_DWORD *)v12[1];
    if ( *v13 > 5u )
    {
      LOBYTE(v12) = sub_1800483F8((__int64)v13, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v33 = *((_QWORD *)v10 + 14);
        v34 = *((_QWORD *)v10 + 13);
        v16 = *(_QWORD *)(a1 + 48);
        v24 = v10[24];
        v35 = *((_QWORD *)v10 + 11);
        v36 = *((_QWORD *)v10 + 10);
        v25 = v10[18];
        v37 = *((_QWORD *)v10 + 8);
        v26 = v10[6];
        v38 = *((_QWORD *)v10 + 2);
        v27 = *v10;
        v39 = *((_QWORD *)v10 + 15);
        v22 = v10[14];
        v28 = *((_QWORD *)v10 + 6);
        v23 = v10[1];
        v31 = a4;
        v32 = a3;
        LODWORD(v40) = a2;
        v29 = 0x1000000LL;
        v30 = 2048LL;
        LOBYTE(v12) = sub_18028CD08(
                        v14,
                        (unsigned __int8 *)dword_180617B43,
                        (const GUID *)(v16 + 8),
                        v15,
                        (__int64)&v30,
                        (__int64)&v29,
                        (__int64)&v23,
                        (void **)&v28,
                        (__int64)&v22,
                        (void **)&v39,
                        (__int64)&v27,
                        (const WCHAR **)&v38,
                        (__int64)&v26,
                        (void **)&v37,
                        (__int64)&v25,
                        (void **)&v36,
                        (const WCHAR **)&v35,
                        (__int64)&v24,
                        (void **)&v34,
                        (const WCHAR **)&v33,
                        (__int64)&v40,
                        (const WCHAR **)&v32,
                        (const WCHAR **)&v31);
      }
    }
  }
  else
  {
    v17 = (_DWORD *)v12[1];
    if ( *v17 > 5u )
    {
      LOBYTE(v12) = sub_1800483F8(v12[1], 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v30 = a4;
        v29 = a3;
        LODWORD(v40) = a2;
        CurrentThreadId = GetCurrentThreadId();
        v19 = *(_QWORD *)(a1 + 48);
        v23 = CurrentThreadId;
        v22 = *(_DWORD *)(v19 + 76);
        v28 = 2048LL;
        LOBYTE(v12) = sub_18028D04C(
                        (__int64)v17,
                        (unsigned __int8 *)dword_180617C8E,
                        (const GUID *)(v19 + 8),
                        v20,
                        (__int64)&v28,
                        (__int64)&v22,
                        (__int64)&v23,
                        (__int64)&v40,
                        (const WCHAR **)&v29,
                        (const WCHAR **)&v30);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v12) = sub_1800496AC(a1 + 8);
  return (char)v12;
}
