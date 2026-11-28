/*
 * XREFs of sub_18003FF74 @ 0x18003FF74
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_18006C630 @ 0x18006C630 (sub_18006C630.c)
 *     sub_1800931D8 @ 0x1800931D8 (sub_1800931D8.c)
 *     sub_1804AECB0 @ 0x1804AECB0 (sub_1804AECB0.c)
 *     sub_1804DCBF0 @ 0x1804DCBF0 (sub_1804DCBF0.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804E0584 @ 0x1804E0584 (sub_1804E0584.c)
 *     sub_1804E3700 @ 0x1804E3700 (sub_1804E3700.c)
 * Callees:
 *     sub_18003FB10 @ 0x18003FB10 (sub_18003FB10.c)
 *     sub_1800400CC @ 0x1800400CC (sub_1800400CC.c)
 *     sub_18006C5C0 @ 0x18006C5C0 (sub_18006C5C0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E1D10 @ 0x1804E1D10 (sub_1804E1D10.c)
 */

void __fastcall sub_18003FF74(__int64 a1, char a2, char a3)
{
  __int64 v3; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // rsi
  char v12; // bp
  char *SpinCount; // rbx
  HGDIOBJ *v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rcx
  char *v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 && *(_WORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 24);
    *(_QWORD *)(v3 + 24) = 0LL;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = *(_QWORD *)(v3 + 16);
    *(_QWORD *)(v3 + 16) = 0LL;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = *(_QWORD *)(v3 + 32);
    *(_QWORD *)(v3 + 32) = 0LL;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v10 = *(_QWORD *)(v3 + 8);
    *(_QWORD *)(v3 + 8) = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    *(_QWORD *)(v3 + 592) = 0LL;
  }
  if ( !(unsigned __int8)sub_1800400CC(a1) || GetSystemMetrics(67) )
  {
    v12 = 0;
    v14 = (HGDIOBJ *)(a1 + 88);
    v15 = 16LL;
    do
    {
      if ( *v14 )
      {
        DeleteObject(*v14);
        *v14 = 0LL;
      }
      ++v14;
      --v15;
    }
    while ( v15 );
  }
  else
  {
    v11 = *(_RTL_CRITICAL_SECTION **)(a1 + 80);
    v12 = 1;
    if ( v11 )
    {
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(a1 + 80));
      SpinCount = (char *)v11[1].SpinCount;
      v17 = SpinCount;
      v11[1].SpinCount = 0LL;
      LeaveCriticalSection(v11);
      if ( !a2 && !a3 )
      {
        sub_18003FB10(a1, &v17);
        SpinCount = v17;
      }
      if ( SpinCount )
        DeleteObject(SpinCount);
    }
  }
  if ( a2 || !v12 )
  {
    v16 = *(_QWORD *)(a1 + 64);
    if ( v16 )
    {
      *(_DWORD *)(v16 + 624) = 4;
      sub_18006C5C0();
    }
    if ( !GetSystemMetrics(67) )
      sub_1804E1D10(a1);
  }
}
