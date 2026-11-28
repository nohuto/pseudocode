/*
 * XREFs of sub_14007EB7C @ 0x14007EB7C
 * Callers:
 *     sub_14007E9E0 @ 0x14007E9E0 (sub_14007E9E0.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14007EB7C(int a1, __int64 a2, int a3, _DWORD *a4, _DWORD *a5)
{
  unsigned int v9; // ebx
  int v10; // edi
  int v12; // [rsp+20h] [rbp-58h]
  int v13; // [rsp+30h] [rbp-48h]

  *a4 = 0;
  *a5 = 0;
  v9 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v10 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v10 )
  {
    v13 = a3;
    v12 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0x10u,
                           0LL,
                           Binding,
                           v12,
                           a2,
                           v13,
                           a4,
                           a5).Pointer;
  }
  return v9;
}
