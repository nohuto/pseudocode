/*
 * XREFs of UrlpFeedScheme @ 0x1C020FDF8
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C020F1D0 (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpDetectScheme @ 0x1C020F82C (UrlpDetectScheme.c)
 */

__int64 __fastcall UrlpFeedScheme(__int64 a1)
{
  WCHAR *v1; // rdi
  int v3; // eax
  __int64 v4; // r9
  unsigned __int16 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r11
  __int64 v9; // r10
  WCHAR v10; // dx
  __int64 v11; // rax
  unsigned __int16 v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(WCHAR **)(a1 + 8);
  v12 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v1) >> 1;
  v3 = UrlpDetectScheme(v1, v12, &v12);
  v4 = 0LL;
  if ( !v3 )
    return 3221225485LL;
  v6 = v12;
  v7 = *(unsigned __int16 *)(a1 + 48);
  v8 = *(_QWORD *)(a1 + 40);
  if ( v12 )
  {
    v9 = v12;
    do
    {
      v10 = *v1;
      if ( *v1 == 92 )
      {
        v10 = 47;
      }
      else if ( (unsigned __int16)(v10 - 65) <= 0x19u )
      {
        v10 += 32;
      }
      v11 = v4 + v7;
      ++v1;
      ++v4;
      *(_WORD *)(v8 + 2 * v11) = v10;
      --v9;
    }
    while ( v9 );
    LOWORD(v7) = *(_WORD *)(a1 + 48);
  }
  *(_WORD *)(a1 + 48) = v6 + v7;
  *(_QWORD *)(a1 + 8) += 2LL * v6;
  return 0LL;
}
