/*
 * XREFs of lz77_encode_call @ 0x1801EB7B4
 * Callers:
 *     lz77_encode_in @ 0x1801EB8C4 (lz77_encode_in.c)
 *     lz77_encode_window @ 0x1801EB9FC (lz77_encode_window.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lz77_encode_call(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // r8
  int v6; // esi
  __int64 result; // rax
  int v8; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *(unsigned int *)(a3 + 5876);
  v8 = *(_DWORD *)(a3 + 5872) - v5;
  if ( *(_DWORD *)(a3 + 176) == 3 )
    v6 = 0;
  else
    v6 = *(_DWORD *)(a3 + 172);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD, _DWORD, _QWORD, _QWORD, _DWORD, __int64, __int64, __int64, __int64, int *, int, int))g_pfnIppsDeflateLZ77_8u)(
    a1,
    a2,
    a3 + 152,
    *(_QWORD *)(a3 + 80) + *(unsigned int *)(a3 + 148),
    *(_DWORD *)(a3 + 68),
    *(_QWORD *)(a3 + 104),
    *(_QWORD *)(a3 + 96),
    *(_DWORD *)(a3 + 116),
    a3 + 188,
    a3 + 2480,
    v5 + *(_QWORD *)(a3 + 5864),
    *(_QWORD *)(a3 + 5880) + 2 * v5,
    &v8,
    v6,
    a4 != 0 ? 2 : 0);
  result = (unsigned int)(*(_DWORD *)(a3 + 5872) - v8);
  *(_DWORD *)(a3 + 5876) = result;
  return result;
}
