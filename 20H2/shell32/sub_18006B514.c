/*
 * XREFs of sub_18006B514 @ 0x18006B514
 * Callers:
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800683C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 *     sub_1800B5F50 @ 0x1800B5F50 (sub_1800B5F50.c)
 *     sub_1800B63FC @ 0x1800B63FC (sub_1800B63FC.c)
 *     sub_1800C5D70 @ 0x1800C5D70 (sub_1800C5D70.c)
 *     sub_180129674 @ 0x180129674 (sub_180129674.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068AB4 @ 0x180068AB4 (sub_180068AB4.c)
 *     sub_18006AAE4 @ 0x18006AAE4 (sub_18006AAE4.c)
 *     sub_18006AB78 @ 0x18006AB78 (sub_18006AB78.c)
 *     sub_18006B7F0 @ 0x18006B7F0 (sub_18006B7F0.c)
 *     sub_18006B820 @ 0x18006B820 (sub_18006B820.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18006DCB0 @ 0x18006DCB0 (sub_18006DCB0.c)
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 *     sub_18006E114 @ 0x18006E114 (sub_18006E114.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042BD20 @ 0x18042BD20 (sub_18042BD20.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18006B514(__int64 a1)
{
  unsigned int v2; // r15d
  int v3; // r14d
  int v4; // esi
  unsigned int v5; // ebx
  int SystemMetrics; // ebx
  __int64 v7; // rcx
  bool v8; // r14
  void *v9; // rdx
  unsigned int v10; // r9d
  int v11; // ecx
  int v12; // ebx
  int v13; // esi
  int v14; // ecx
  void *v15; // rcx
  int v16; // eax
  unsigned int v17; // ebx
  int v19; // eax
  void *v20; // rcx
  unsigned __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-38h]
  __int64 v23; // [rsp+40h] [rbp-30h] BYREF
  LPVOID *p_lpMem; // [rsp+48h] [rbp-28h]
  void *v25; // [rsp+50h] [rbp-20h] BYREF
  char v26; // [rsp+58h] [rbp-18h]
  LPVOID lpMem; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+28h]

  if ( (unsigned int)sub_18006B820(*(unsigned int *)(a1 + 1004)) == 3 )
  {
    v2 = sub_18006AAE4(a1, 96);
    v3 = MulDiv(9, v2 - 16, 240) + v2 + 6;
    v4 = v3;
    LODWORD(v22) = v3;
    v5 = v3;
    HIDWORD(v22) = v3;
    if ( (*(_DWORD *)(a1 + 1000) & 0x20000) == 0 )
    {
      LODWORD(lpMem) = GetSystemMetrics(38);
      SystemMetrics = GetSystemMetrics(39);
      LODWORD(v21) = SystemMetrics - GetSystemMetrics(12);
      sub_18006DCB0(0LL, &lpMem, &v21);
      if ( v3 <= (int)lpMem )
        v4 = (int)lpMem;
      LODWORD(v22) = v4;
      v5 = v3 + v21;
      HIDWORD(v22) = v3 + v21;
    }
    if ( sub_18006AB78(a1) )
    {
      v23 = 0LL;
      lpMem = 0LL;
      p_lpMem = &lpMem;
      v25 = 0LL;
      v26 = 1;
      v8 = (int)sub_180068AB4(v7, &v23, &v25) >= 0;
      if ( v26 )
      {
        v9 = *p_lpMem;
        *p_lpMem = v25;
        if ( v9 )
          sub_1800687A0(v9);
      }
      if ( v8 )
      {
        v21 = 0LL;
        if ( v23 == 1 )
        {
          v10 = 96 * (*((_DWORD *)lpMem + 3) - *((_DWORD *)lpMem + 1)) / *((_DWORD *)lpMem + 4);
          v11 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) / v4;
          if ( v11 <= 0 )
            v11 = 1;
          v12 = 96 * (*((_DWORD *)lpMem + 2) - *(_DWORD *)lpMem) / *((_DWORD *)lpMem + 4) % v4 / v11 + v4;
          LODWORD(v21) = v12;
          v13 = sub_18006E114(v10, HIDWORD(v22));
          HIDWORD(v21) = v13;
        }
        else
        {
          v19 = sub_18042BD20(lpMem, (unsigned int)v23, v22, &v21);
          v17 = v19;
          if ( v19 < 0 )
          {
            sub_18006CA9C(retaddr, 3608LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v19);
            v20 = lpMem;
            lpMem = 0LL;
            if ( v20 )
              sub_1800687A0(v20);
            return v17;
          }
          v13 = HIDWORD(v21);
          v12 = v21;
        }
        v22 = v21;
        sub_18006DD20(*(_QWORD *)(a1 + 840), &v21, 0LL);
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 320LL))(
          *(_QWORD *)(a1 + 880),
          (unsigned int)((int)v21 * v12 / 96),
          (unsigned int)((int)v21 * v13 / 96),
          0LL,
          0LL);
        v5 = HIDWORD(v22);
        v4 = v22;
      }
      v14 = *(_DWORD *)(a1 + 872);
      *(_QWORD *)(a1 + 400) = *(_QWORD *)(a1 + 392);
      *(_DWORD *)(a1 + 392) = v4;
      *(_DWORD *)(a1 + 396) = v5;
      *(_DWORD *)(a1 + 408) = v14;
      *(_DWORD *)(a1 + 412) = v2;
      v15 = lpMem;
      lpMem = 0LL;
      if ( v15 )
        sub_1800687A0(v15);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 880) + 320LL))(
        *(_QWORD *)(a1 + 880),
        (unsigned int)v4,
        v5,
        0LL,
        0LL);
    }
  }
  v16 = sub_18006B7F0(a1);
  v17 = v16;
  if ( v16 >= 0 )
    return 0LL;
  sub_18006CA9C(retaddr, 3627LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v16);
  return v17;
}
