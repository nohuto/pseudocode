/*
 * XREFs of sub_1800F97C4 @ 0x1800F97C4
 * Callers:
 *     sub_1800F9438 @ 0x1800F9438 (sub_1800F9438.c)
 *     sub_1800F9700 @ 0x1800F9700 (sub_1800F9700.c)
 *     sub_180389298 @ 0x180389298 (sub_180389298.c)
 *     sub_18043D88C @ 0x18043D88C (sub_18043D88C.c)
 *     sub_18043D8CC @ 0x18043D8CC (sub_18043D8CC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800E2B38 @ 0x1800E2B38 (sub_1800E2B38.c)
 *     sub_1800F9A00 @ 0x1800F9A00 (sub_1800F9A00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F97C4(__int64 a1, IShellFolder *a2, __int64 a3, unsigned int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  LPVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // rcx
  _DWORD *v18; // rax
  _BYTE v19[16]; // [rsp+30h] [rbp-58h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 128);
  v9 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 128));
  if ( *(_QWORD *)a1 )
    goto LABEL_2;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v10, &stru_180622CF0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  if ( !*(_QWORD *)(a1 + 112) )
  {
    *(_DWORD *)(a1 + 120) = 29;
    v13 = sub_180040F50(0x74uLL);
    *(_QWORD *)(a1 + 112) = v13;
    if ( !v13 )
      goto LABEL_15;
    v16 = 0;
    if ( *(int *)(a1 + 120) > 0 )
    {
      v17 = 0LL;
      do
      {
        ++v16;
        *(_DWORD *)(v17 + *(_QWORD *)(a1 + 112)) = 0;
        v17 += 4LL;
      }
      while ( v16 < *(_DWORD *)(a1 + 120) );
    }
  }
  if ( (unsigned int)sub_1800F9A00(a1, 25LL) )
  {
    v18 = sub_180069C30(120, 20);
    *(_QWORD *)(a1 + 104) = v18;
    if ( v18 )
    {
      v9 = sub_1800E2B38(a1, a2, a4, a3);
      goto LABEL_13;
    }
  }
LABEL_15:
  v9 = -2147024882;
LABEL_13:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v14, &stru_1806218C0, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
LABEL_2:
  LeaveCriticalSection(v4);
  return v9;
}
