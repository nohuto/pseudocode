/*
 * XREFs of sub_180222744 @ 0x180222744
 * Callers:
 *     sub_1802208D0 @ 0x1802208D0 (sub_1802208D0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_1800FCD18 @ 0x1800FCD18 (sub_1800FCD18.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180222744(__int64 a1)
{
  unsigned int v2; // edi
  int v3; // ebp
  __int64 v4; // rbx
  unsigned __int8 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( (int)sub_1800FCD18(*(unsigned int *)(a1 + 12), &v7) >= 0 )
  {
    v4 = v7;
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 392LL))(v7);
    sub_180045DDC(v4);
  }
  v5 = *(unsigned __int8 (__fastcall **)(__int64, __int64, __int64, __int64))(a1 + 40);
  *(_DWORD *)(a1 + 836) = v3;
  if ( !v5(a1 + 670, a1 + 696, 23LL, a1 + 788) )
    return (unsigned int)sub_180036360();
  return v2;
}
