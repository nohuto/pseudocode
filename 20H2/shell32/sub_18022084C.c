/*
 * XREFs of sub_18022084C @ 0x18022084C
 * Callers:
 *     sub_18021EEA0 @ 0x18021EEA0 (sub_18021EEA0.c)
 *     sub_18042708C @ 0x18042708C (sub_18042708C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18022084C(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  int result; // eax
  void *v5; // rcx

  if ( *(_DWORD *)(a1 + 116) )
  {
    if ( *(_DWORD *)(a1 + 120) )
      goto LABEL_8;
    v3 = 28693LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 124) || *(_DWORD *)(a1 + 128) )
      goto LABEL_8;
    v3 = 28682LL;
  }
  result = ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 104), v3, a2, 64);
LABEL_8:
  v5 = *(void **)(a1 + 680);
  if ( v5 )
  {
    result = CloseHandle(v5);
    *(_QWORD *)(a1 + 680) = 0LL;
  }
  return result;
}
