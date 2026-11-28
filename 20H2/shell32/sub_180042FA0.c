/*
 * XREFs of sub_180042FA0 @ 0x180042FA0
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_180043798 @ 0x180043798 (sub_180043798.c)
 *     sub_1804EE358 @ 0x1804EE358 (sub_1804EE358.c)
 *     sub_1804EE62C @ 0x1804EE62C (sub_1804EE62C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180042FA0(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v4; // ecx

  v2 = *(_DWORD *)(a1 + 80);
  *(_QWORD *)(a1 + 72) = a2;
  if ( (v2 & 1) != 0 )
  {
    v4 = *(_DWORD *)a1;
    if ( v4 != -1 )
      goto LABEL_3;
  }
  else
  {
    *(_DWORD *)a1 = -1;
    *(_QWORD *)(a1 + 4) = 0LL;
    *(_DWORD *)(a1 + 12) = 0;
    *(_DWORD *)(a1 + 68) = 0;
    v4 = -1;
    v2 |= 1u;
  }
  *(_DWORD *)(a1 + 80) = v2 | 2;
LABEL_3:
  if ( v4 < 0 )
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  *(_DWORD *)a1 = v4;
  return 0LL;
}
