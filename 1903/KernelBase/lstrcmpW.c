/*
 * XREFs of lstrcmpW @ 0x18003AF00
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
 *     DefaultSortVersion @ 0x18003E8F0 (DefaultSortVersion.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x180042988 (GetLocHashNode.c)
 *     IsTransientLcid @ 0x18007A744 (IsTransientLcid.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  int v4; // ebx
  __int64 LocHashNode; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  const wchar_t *v8; // rbp
  __int64 SortNode; // rax
  int v10; // eax
  signed __int64 v12; // rdi
  WCHAR v13; // ax

  v4 = 0;
  LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( (LocHashNode
     || (LocHashNode = GetLocHashNode(1024LL, 0LL)) != 0
     || (unsigned int)IsTransientLcid(1024LL) && (LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16)) != 0)
    && (v8 = *(const wchar_t **)(LocHashNode + 24)) != 0LL
    && (DefaultSortVersion(v7, v6), (SortNode = GetSortNode(v8)) != 0) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
            SortNode,
            0x8000000LL,
            lpString1,
            0xFFFFFFFFLL,
            lpString2,
            -1,
            0LL,
            0LL);
    if ( v10 )
      return v10 - 2;
  }
  else
  {
    SetLastError_0(0x57u);
  }
  v10 = CompareStringW(0x800u, 0, lpString1, -1, lpString2, -1);
  if ( v10 )
    return v10 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v12 = (char *)lpString2 - (char *)lpString1;
  while ( 1 )
  {
    v13 = *lpString1;
    if ( *lpString1 != *(LPCWSTR)((char *)lpString1 + v12) )
      break;
    ++lpString1;
    if ( !v13 )
      return v4;
  }
  return v13 < *(LPCWSTR)((char *)lpString1 + v12) ? -1 : 1;
}
