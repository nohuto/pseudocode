/*
 * XREFs of sub_14007EFF8 @ 0x14007EFF8
 * Callers:
 *     sub_140055DB4 @ 0x140055DB4 (sub_140055DB4.c)
 *     sub_14005D110 @ 0x14005D110 (sub_14005D110.c)
 *     sub_140063930 @ 0x140063930 (sub_140063930.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14007EFF8(int a1, int a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  unsigned int v10; // ebx
  int v11; // edi
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+28h] [rbp-50h]

  *a6 = 0;
  v10 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v11 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v11 )
  {
    v14 = a2;
    v13 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           5u,
                           0LL,
                           Binding,
                           v13,
                           v14,
                           a3,
                           a4,
                           a5,
                           a6).Pointer;
  }
  return v10;
}
