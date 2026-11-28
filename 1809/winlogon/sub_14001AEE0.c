/*
 * XREFs of sub_14001AEE0 @ 0x14001AEE0
 * Callers:
 *     sub_1400093B0 @ 0x1400093B0 (sub_1400093B0.c)
 *     sub_14002FC8C @ 0x14002FC8C (sub_14002FC8C.c)
 *     sub_1400567E0 @ 0x1400567E0 (sub_1400567E0.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14001AEE0(int a1, int a2, __int64 a3, __int64 a4, _DWORD *a5, _QWORD *a6)
{
  unsigned int v9; // ebx
  int v10; // edi
  int v12; // [rsp+20h] [rbp-68h]
  int v13; // [rsp+28h] [rbp-60h]

  if ( a5 )
    *a5 = 0;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  *a6 = 0LL;
  v9 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v10 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v10 )
  {
    v13 = a2;
    v12 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0xFu,
                           0LL,
                           Binding,
                           v12,
                           v13,
                           0LL,
                           a4,
                           a5,
                           a6).Pointer;
  }
  return v9;
}
