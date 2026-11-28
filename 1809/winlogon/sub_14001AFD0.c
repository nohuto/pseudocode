/*
 * XREFs of sub_14001AFD0 @ 0x14001AFD0
 * Callers:
 *     sub_1400012A0 @ 0x1400012A0 (sub_1400012A0.c)
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_140055DB4 @ 0x140055DB4 (sub_140055DB4.c)
 *     sub_14005D110 @ 0x14005D110 (sub_14005D110.c)
 *     sub_1400729C4 @ 0x1400729C4 (sub_1400729C4.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14001AFD0(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, _QWORD *a7, _DWORD *a8)
{
  unsigned int v11; // ebx
  int v12; // edi
  int v14; // [rsp+20h] [rbp-78h]
  int v15; // [rsp+28h] [rbp-70h]
  int v16; // [rsp+30h] [rbp-68h]

  *a7 = 0LL;
  *a8 = 0;
  v11 = 21;
  EnterCriticalSection(&stru_1400AA988);
  v12 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v12 )
  {
    v16 = a3;
    v15 = a2;
    v14 = a1;
    return (unsigned int)NdrClientCall3(
                           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                           0xEu,
                           0LL,
                           Binding,
                           v14,
                           v15,
                           v16,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8).Pointer;
  }
  return v11;
}
