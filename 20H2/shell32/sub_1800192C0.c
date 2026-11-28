/*
 * XREFs of sub_1800192C0 @ 0x1800192C0
 * Callers:
 *     sub_180026438 @ 0x180026438 (sub_180026438.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042C1E0 @ 0x18042C1E0 (sub_18042C1E0.c)
 */

__int64 __fastcall sub_1800192C0(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // r9
  char v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = -2147467259;
  if ( (*(_DWORD *)(a1 + 840) & 0x200) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 1072);
    if ( v6 )
    {
      return (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 64LL))(*(_QWORD *)(a1 + 1072));
    }
    else if ( (int)sub_18042C1E0(a1, a2, 0LL, &v7) >= 0 )
    {
      v4 = 0;
      *a3 = 1;
    }
  }
  return v4;
}
