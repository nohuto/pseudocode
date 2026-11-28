/*
 * XREFs of SortGetHashCode @ 0x1800D07A4
 * Callers:
 *     LCMapStringEx @ 0x18003DFF0 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C1A0 (GetSortNode.c)
 *     VersionValue @ 0x180075488 (VersionValue.c)
 *     _guard_dispatch_icall_nop @ 0x180091950 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SortGetHashCode(
        __int64 pszSrc,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // rbx
  DWORD v13; // eax
  DWORD v14; // ecx
  _QWORD *SortNode; // rax
  _QWORD *v16; // r10
  __int64 (__fastcall *v17)(_QWORD *, _QWORD, __int64, _QWORD, __int64); // rax

  v8 = a8;
  if ( a8 && (pszSrc || a6) )
  {
LABEL_9:
    v14 = 87;
    goto LABEL_10;
  }
  v13 = VersionValue((int **)&a6);
  if ( !v13 )
  {
    SortNode = GetSortNode(pszSrc, a6, (STRSAFE_LPCWSTR *)((unsigned __int64)&a8 & -(__int64)(v8 != 0)));
    v16 = SortNode;
    if ( SortNode )
    {
      v17 = (__int64 (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD, __int64))SortNode[33];
      if ( v17 )
        return v17(v16, a2, a3, a4, a5);
    }
    goto LABEL_9;
  }
  v14 = v13;
LABEL_10:
  SetLastError_0(v14);
  return 0LL;
}
