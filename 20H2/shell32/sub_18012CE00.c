/*
 * XREFs of sub_18012CE00 @ 0x18012CE00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012CA30 @ 0x18012CA30 (sub_18012CA30.c)
 */

__int64 __fastcall sub_18012CE00(__int64 a1)
{
  __int64 v1; // rbx
  const WCHAR *ExtensionW; // rax
  __int64 v3; // rdx
  LPWSTR FileNameW; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  ExtensionW = PathFindExtensionW(*(LPCWSTR *)(*(_QWORD *)v1 + 8LL));
  if ( CompareStringOrdinal(ExtensionW, -1, L".exe", -1, 1) == 2 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)(*(_QWORD *)v1 + 8LL));
    sub_18012CA30((__int64 *)&FileNameW, v3);
  }
  return 0LL;
}
