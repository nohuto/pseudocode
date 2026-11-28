/*
 * XREFs of sub_1800FB090 @ 0x1800FB090
 * Callers:
 *     sub_1800FB190 @ 0x1800FB190 (sub_1800FB190.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180094F2C @ 0x180094F2C (sub_180094F2C.c)
 *     sub_1800FB304 @ 0x1800FB304 (sub_1800FB304.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180276C10 @ 0x180276C10 (sub_180276C10.c)
 */

__int64 __fastcall sub_1800FB090(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // esi
  __int16 v7; // ax
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rax

  v6 = sub_180055790((_WORD *)(a1 + 52), 260LL, a2);
  if ( v6 >= 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 184));
    *(_QWORD *)(a1 + 576) = a3;
    PathCchAddBackslash((PWSTR)(a1 + 52), 0x104uLL);
    v7 = sub_1800FB304(a2);
    v8 = 131097;
    *(_DWORD *)(a1 + 584) = v7 != 0;
    if ( !(unsigned int)sub_180094F2C() )
      v8 = 131103;
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 576) + 16LL);
    v10 = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = -2147483647LL;
    *(_DWORD *)(a1 + 40) = v8;
    (*(void (__fastcall **)(__int64, const wchar_t *, __int64))(v10 + 96))(
      a1,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
      v9);
    if ( sub_18004640C(a1) && (*(_BYTE *)(*(_QWORD *)(a1 + 576) + 56LL) & 4) != 0 )
      sub_180276C10();
  }
  return (unsigned int)v6;
}
