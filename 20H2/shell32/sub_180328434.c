/*
 * XREFs of sub_180328434 @ 0x180328434
 * Callers:
 *     sub_1803283C0 @ 0x1803283C0 (sub_1803283C0.c)
 * Callees:
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 */

__int64 __fastcall sub_180328434(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _WORD **v4; // r14
  int v5; // esi
  BOOL IsW; // eax
  const WCHAR *v7; // rcx
  LPWSTR ExtensionW; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 2 * v2) );
  v4 = (_WORD **)(a1 + 48);
  v5 = sub_180040420(a1, a2, L"temp:", v2 + 6, 1LL, (char **)(a1 + 48));
  if ( v5 >= 0 )
  {
    sub_18007B840(*v4, v2 + 6, *(_QWORD *)(a1 + 40));
    IsW = UrlIsW(*(PCWSTR *)(a1 + 40), URLIS_URL);
    v7 = *(const WCHAR **)(a1 + 40);
    if ( IsW )
      v7 = StrRChrW_0(v7, 0LL, 0x2Fu);
    if ( v7 )
    {
      ExtensionW = PathFindExtensionW(v7);
      *(_QWORD *)(a1 + 56) = ExtensionW;
      if ( *ExtensionW )
        *(_QWORD *)(a1 + 56) = ExtensionW + 1;
    }
  }
  return (unsigned int)v5;
}
