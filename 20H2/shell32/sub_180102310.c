/*
 * XREFs of sub_180102310 @ 0x180102310
 * Callers:
 *     sub_180102290 @ 0x180102290 (sub_180102290.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1801024D8 @ 0x1801024D8 (sub_1801024D8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805199A4 @ 0x1805199A4 (sub_1805199A4.c)
 */

__int64 __fastcall sub_180102310(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // ebx
  __int64 v7; // r12
  __int64 *v9; // r14
  int *v10; // rax
  int v11; // r13d
  int v12; // eax
  int v13; // r12d
  int v14; // eax
  __int64 v16; // rax
  bool v17; // zf
  int v18; // eax
  int *v19; // rax
  __int64 v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+38h] [rbp-30h]
  int v22; // [rsp+3Ch] [rbp-2Ch]
  int v23; // [rsp+78h] [rbp+10h]

  v23 = a2;
  v4 = 0;
  v7 = a2;
  if ( a4 )
  {
    if ( a4 != 1 )
      goto LABEL_16;
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1805199A4(a1, (unsigned int)&unk_180620CC0, a2, a3, 1);
  }
  else if ( (qword_1806DA480 & 1) != 0 )
  {
    sub_1805199A4(a1, (unsigned int)&unk_180622FA0, a2, a3, 0);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  if ( *(_DWORD *)(a1 + 72) == 2 && !a4 )
    *(_DWORD *)(a1 + 72) = 0;
  v9 = (__int64 *)(a1 + 8);
  v10 = *(int **)(a1 + 8);
  if ( v10 || (v10 = sub_180069C30(16, 10), (*v9 = (__int64)v10) != 0) )
  {
    v11 = *v10;
    v20 = v7;
    v21 = a3;
    v22 = 1;
    v12 = sub_1801024D8(a1 + 8, &v20);
    v13 = v12;
    if ( v12 == -1 )
    {
      if ( !a4 )
        sub_1800A25B0(*v9, 0x7FFFFFFF, &v20);
    }
    else
    {
      v16 = sub_1800A0920(*v9, v12);
      if ( a4 )
      {
        if ( a3 )
        {
          v18 = 1;
        }
        else
        {
          v17 = (*(_DWORD *)(v16 + 12))-- == 1;
          v18 = v17;
        }
        if ( v18 )
          sub_1800AA5A0((int *)*v9, v13);
      }
      else if ( !a3 )
      {
        ++*(_DWORD *)(v16 + 12);
      }
    }
    if ( v11 )
    {
      v14 = *v9 ? *(_DWORD *)*v9 : 0;
      if ( !v14 && !*(_DWORD *)(a1 + 72) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
    }
    LODWORD(v7) = v23;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
LABEL_16:
  if ( (qword_1806DA480 & 1) != 0 )
  {
    v19 = *(int **)(a1 + 8);
    if ( v19 )
      v4 = *v19;
    sub_1805199A4(a1, (unsigned int)&unk_180621D60, v7, v4, *(_DWORD *)(a1 + 72));
  }
  return 0LL;
}
