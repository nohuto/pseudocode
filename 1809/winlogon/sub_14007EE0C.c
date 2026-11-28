/*
 * XREFs of sub_14007EE0C @ 0x14007EE0C
 * Callers:
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 * Callees:
 *     sub_14001A130 @ 0x14001A130 (sub_14001A130.c)
 */

__int64 __fastcall sub_14007EE0C(int a1, void *a2)
{
  unsigned int Pointer; // ebx
  int v5; // edi
  HANDLE CurrentProcess; // rax
  CLIENT_CALL_RETURN v7; // rax
  __int64 v9; // [rsp+20h] [rbp-48h]
  HANDLE TargetHandle; // [rsp+78h] [rbp+10h] BYREF
  CLIENT_CALL_RETURN v11; // [rsp+80h] [rbp+18h]

  Pointer = 21;
  TargetHandle = 0LL;
  EnterCriticalSection(&stru_1400AA988);
  v5 = sub_14001A130();
  LeaveCriticalSection(&stru_1400AA988);
  if ( a2 )
  {
    CurrentProcess = GetCurrentProcess();
    DuplicateHandle(CurrentProcess, a2, hTargetProcessHandle, &TargetHandle, 0, 0, 2u);
  }
  if ( v5 )
  {
    LODWORD(v9) = a1;
    v7.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x15u, 0LL, Binding, v9, TargetHandle).Pointer;
    Pointer = (unsigned int)v7.Pointer;
    v11.Pointer = v7.Pointer;
  }
  return Pointer;
}
