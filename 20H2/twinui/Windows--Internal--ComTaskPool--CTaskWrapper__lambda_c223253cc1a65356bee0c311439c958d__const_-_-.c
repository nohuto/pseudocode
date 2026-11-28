/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&_::Run @ 0x18008B410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const___::Run(
        __int64 a1)
{
  __int64 v1; // rdx
  const WCHAR *v2; // rdx
  int v4; // [rsp+40h] [rbp+8h] BYREF
  HKEY v5; // [rsp+48h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 32);
  v2 = *(const WCHAR **)(v1 + 8);
  v5 = *(HKEY *)(*(_QWORD *)(a1 + 16) + 176LL);
  return RegSetValueExW(v5, v2, 0, 4u, (const BYTE *)&v4, 4u);
}
