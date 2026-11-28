/*
 * XREFs of sub_1801245F0 @ 0x1801245F0
 * Callers:
 *     sub_180123CEC @ 0x180123CEC (sub_180123CEC.c)
 * Callees:
 *     sub_180001008 @ 0x180001008 (sub_180001008.c)
 *     sub_1800013B0 @ 0x1800013B0 (sub_1800013B0.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800C8F1C @ 0x1800C8F1C (sub_1800C8F1C.c)
 *     sub_1801C7B80 @ 0x1801C7B80 (sub_1801C7B80.c)
 */

__int64 __fastcall sub_1801245F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int *v5; // rdi
  int v10; // eax
  int *v11; // rdi
  __int64 v12; // rcx
  _DWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  int v18; // edi
  DWORD CurrentThreadId; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  int v23; // [rsp+C8h] [rbp-80h] BYREF
  int v24; // [rsp+CCh] [rbp-7Ch] BYREF
  int v25; // [rsp+D0h] [rbp-78h] BYREF
  int v26; // [rsp+D4h] [rbp-74h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-70h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v32; // [rsp+100h] [rbp-48h] BYREF
  __int64 v33; // [rsp+108h] [rbp-40h] BYREF
  __int64 v34; // [rsp+110h] [rbp-38h] BYREF
  __int64 v35; // [rsp+118h] [rbp-30h] BYREF
  __int64 v36; // [rsp+120h] [rbp-28h] BYREF
  __int64 v37; // [rsp+128h] [rbp-20h] BYREF
  __int64 v38; // [rsp+130h] [rbp-18h] BYREF
  __int64 v39; // [rsp+138h] [rbp-10h] BYREF
  __int64 v40; // [rsp+140h] [rbp-8h] BYREF
  __int64 v41; // [rsp+148h] [rbp+0h] BYREF
  __int64 v42; // [rsp+178h] [rbp+30h] BYREF

  v5 = *(int **)(a1 + 48);
  v10 = v5[19];
  if ( v10 < 0 && v10 == v5[21] )
    v11 = v5 + 20;
  else
    v11 = 0LL;
  sub_1801C7B80();
  v13 = (_DWORD *)sub_1800C8F1C(v12);
  if ( v11 )
  {
    v16 = (__int64)v13;
    if ( *v13 > 5u && sub_1800483F8((__int64)v13, 0x400000000000LL) )
    {
      v37 = *((_QWORD *)v11 + 14);
      v38 = *((_QWORD *)v11 + 13);
      LODWORD(v42) = v11[24];
      v39 = *((_QWORD *)v11 + 11);
      v17 = *(_QWORD *)(a1 + 48);
      v40 = *((_QWORD *)v11 + 10);
      v24 = v11[18];
      v41 = *((_QWORD *)v11 + 8);
      v25 = v11[6];
      v28 = *((_QWORD *)v11 + 2);
      v26 = *v11;
      v29 = *((_QWORD *)v11 + 15);
      LODWORD(v27) = v11[14];
      v30 = *((_QWORD *)v11 + 6);
      v23 = v11[1];
      v31 = 0x1000000LL;
      v32 = 0x1000000LL;
      v33 = a5;
      v34 = a4;
      v35 = a3;
      v36 = a2;
      sub_180001008(
        v16,
        (int)&dword_18061774D,
        v17 + 8,
        v16,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v23,
        (void **)&v30,
        (__int64)&v27,
        (void **)&v29,
        (__int64)&v26,
        (const WCHAR **)&v28,
        (__int64)&v25,
        (void **)&v41,
        (__int64)&v24,
        (void **)&v40,
        (const WCHAR **)&v39,
        (__int64)&v42,
        (void **)&v38,
        (const WCHAR **)&v37,
        (const WCHAR **)&v36,
        (const WCHAR **)&v35,
        (const WCHAR **)&v34,
        (const WCHAR **)&v33);
    }
  }
  else
  {
    v18 = (int)v13;
    if ( *v13 > 5u && sub_1800483F8((__int64)v13, 0x400000000000LL) )
    {
      v32 = a5;
      v31 = a4;
      v30 = a3;
      v29 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v20 = *(_QWORD *)(a1 + 48);
      LODWORD(v42) = CurrentThreadId;
      v23 = *(_DWORD *)(v20 + 76);
      v28 = 0x1000000LL;
      sub_1800013B0(
        v18,
        (int)&dword_180617932,
        v20 + 8,
        v21,
        (__int64)&v28,
        (__int64)&v23,
        (__int64)&v42,
        (const WCHAR **)&v29,
        (const WCHAR **)&v30,
        (const WCHAR **)&v31,
        (const WCHAR **)&v32);
    }
  }
  return sub_18025EA58(a1, v14, v15, v16);
}
