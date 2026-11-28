/*
 * XREFs of sub_180047240 @ 0x180047240
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047360 @ 0x180047360 (sub_180047360.c)
 *     sub_180047E60 @ 0x180047E60 (sub_180047E60.c)
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18008FB1C @ 0x18008FB1C (sub_18008FB1C.c)
 *     sub_1801C5094 @ 0x1801C5094 (sub_1801C5094.c)
 *     sub_1801E1B88 @ 0x1801E1B88 (sub_1801E1B88.c)
 */

__int64 __fastcall sub_180047240(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  _DWORD *v9; // rcx
  int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // r8
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  int v15; // eax
  int v16; // [rsp+A0h] [rbp-80h] BYREF
  DWORD v17; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v18; // [rsp+A8h] [rbp-78h] BYREF
  int v19; // [rsp+B0h] [rbp-70h] BYREF
  int v20; // [rsp+B4h] [rbp-6Ch] BYREF
  int v21; // [rsp+B8h] [rbp-68h] BYREF
  int v22; // [rsp+BCh] [rbp-64h] BYREF
  __int64 v23; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v31; // [rsp+100h] [rbp-20h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  if ( v4 )
  {
    sub_1801E1B88();
    result = sub_180047E60(v8, sub_1800C6E50);
    v9 = *(_DWORD **)(result + 8);
    if ( *v9 > 5u )
    {
      result = sub_1800483F8(v9, 0x400000000000LL);
      if ( (_BYTE)result )
      {
        v11 = *((_QWORD *)v4 + 14);
        v12 = *(_QWORD *)(a1 + 48);
        v18 = 0LL;
        v23 = v11;
        v24 = *((_QWORD *)v4 + 13);
        v19 = v4[24];
        v25 = *((_QWORD *)v4 + 11);
        v26 = *((_QWORD *)v4 + 10);
        v20 = v4[18];
        v27 = *((_QWORD *)v4 + 8);
        v21 = v4[6];
        v28 = *((_QWORD *)v4 + 2);
        v22 = *v4;
        v29 = *((_QWORD *)v4 + 15);
        v16 = v4[14];
        v30 = *((_QWORD *)v4 + 6);
        v17 = v4[1];
        v31 = 0x1000000LL;
        result = sub_1801C5094(
                   v10,
                   (int)&dword_1806139C2,
                   (int)v12 + 8,
                   (__int64)&v18,
                   (__int64)&v31,
                   (__int64)&v17,
                   (__int64)&v30,
                   (__int64)&v16,
                   (__int64)&v29,
                   (__int64)&v22,
                   (__int64)&v28,
                   (__int64)&v21,
                   (__int64)&v27,
                   (__int64)&v20,
                   (__int64)&v26,
                   (__int64)&v25,
                   (__int64)&v19,
                   (__int64)&v24,
                   (__int64)&v23);
      }
    }
  }
  else
  {
    sub_180047360(a1, &v18);
    v5 = (RTL_SRWLOCK *)v18;
    **(_DWORD **)(a1 + 48) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    result = sub_180047E60(v5, sub_1800C6E50);
    v7 = *(_QWORD *)(result + 8);
    if ( *(_DWORD *)v7 > 5u && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0 )
    {
      result = *(_QWORD *)(v7 + 24) & 0x400000000000LL;
      if ( result == *(_QWORD *)(v7 + 24) )
      {
        CurrentThreadId = GetCurrentThreadId();
        v14 = *(_QWORD *)(a1 + 48);
        v17 = CurrentThreadId;
        v15 = *(_DWORD *)(v14 + 76);
        v18 = 0LL;
        v16 = v15;
        result = sub_18008FB1C(
                   v7,
                   (unsigned int)&unk_18061396F,
                   (int)v14 + 8,
                   0,
                   (__int64)&v18,
                   (__int64)&v16,
                   (__int64)&v17);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
