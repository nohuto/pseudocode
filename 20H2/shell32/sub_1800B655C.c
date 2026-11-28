/*
 * XREFs of sub_1800B655C @ 0x1800B655C
 * Callers:
 *     sub_1800B5F50 @ 0x1800B5F50 (sub_1800B5F50.c)
 * Callees:
 *     sub_18006B820 @ 0x18006B820 (sub_18006B820.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804324A4 @ 0x1804324A4 (sub_1804324A4.c)
 */

__int64 __fastcall sub_1800B655C(__int64 a1, int a2, int a3)
{
  int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // r8

  if ( a3 == 6 )
    sub_1804324A4();
  if ( a2 )
    *(_DWORD *)(a1 + 856) &= ~1u;
  v6 = *(_DWORD *)(a1 + 1000);
  if ( (v6 & 0x20000) != 0 )
  {
    v10 = sub_18006B820(a3);
    v14 = (unsigned int)v11;
    if ( v10 != 3 )
      v14 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(v12 + 648))(v13, v11, v14, 0LL);
    v6 = *(_DWORD *)(a1 + 1000);
  }
  v7 = 0x200000;
  if ( a3 != 5 )
    v7 = 0;
  v8 = v7;
  if ( (v6 & 0x200000) != 0 && (a3 != 6 || (v6 & 0x2000000) != 0) )
    v8 = v7 | 0x20;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 880) + 648LL))(
           *(_QWORD *)(a1 + 880),
           2097184LL,
           v8,
           0LL);
}
