/*
 * XREFs of lstrcmpW @ 0x180035C80
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     IsTransientLcid @ 0x18007F6A0 (IsTransientLcid.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

int __stdcall lstrcmpW(LPCWSTR lpString1, LPCWSTR lpString2)
{
  int v4; // ebx
  __int64 LocHashNode; // rax
  unsigned __int16 *v6; // rbp
  __int64 SortNode; // rax
  int v8; // eax
  signed __int64 v10; // rdi
  WCHAR v11; // ax

  v4 = 0;
  LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16);
  if ( (LocHashNode
     || (LocHashNode = GetLocHashNode(1024LL, 0LL)) != 0
     || (unsigned int)IsTransientLcid(1024LL) && (LocHashNode = *(_QWORD *)(GetCurrentNlsCache() + 16)) != 0)
    && (v6 = *(unsigned __int16 **)(LocHashNode + 24)) != 0LL
    && (DefaultSortVersion(), (SortNode = GetSortNode(v6)) != 0) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR, __int64, LPCWSTR, int, _QWORD, _QWORD))(SortNode + 240))(
           SortNode,
           0x8000000LL,
           lpString1,
           0xFFFFFFFFLL,
           lpString2,
           -1,
           0LL,
           0LL);
    if ( v8 )
      return v8 - 2;
  }
  else
  {
    SetLastError_0(0x57u);
  }
  v8 = CompareStringW(0x800u, 0, lpString1, -1, lpString2, -1);
  if ( v8 )
    return v8 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v10 = (char *)lpString2 - (char *)lpString1;
  while ( 1 )
  {
    v11 = *lpString1;
    if ( *lpString1 != *(LPCWSTR)((char *)lpString1 + v10) )
      break;
    ++lpString1;
    if ( !v11 )
      return v4;
  }
  return v11 < *(LPCWSTR)((char *)lpString1 + v10) ? -1 : 1;
}
