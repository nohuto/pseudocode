/*
 * XREFs of sub_14001B0CC @ 0x14001B0CC
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14001B0CC(_DWORD *a1)
{
  unsigned int Pointer; // ebx
  int v3; // edi
  CLIENT_CALL_RETURN v4; // rax
  int v6; // [rsp+50h] [rbp+8h] BYREF
  CLIENT_CALL_RETURN v7; // [rsp+58h] [rbp+10h]

  if ( a1 )
    *a1 = 0;
  Pointer = 21;
  EnterCriticalSection(&stru_1400AA988);
  v3 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( v3 )
  {
    v4.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, 0LL, Binding, &v6).Pointer;
    Pointer = (unsigned int)v4.Pointer;
    v7.Pointer = v4.Pointer;
    if ( !LODWORD(v4.Pointer) )
    {
      if ( a1 )
        *a1 = v6;
    }
  }
  return Pointer;
}
