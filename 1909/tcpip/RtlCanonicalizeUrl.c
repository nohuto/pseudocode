/*
 * XREFs of RtlCanonicalizeUrl @ 0x1C023518C
 * Callers:
 *     EQoSpPolicyParseUrl @ 0x1C0233AB8 (EQoSpPolicyParseUrl.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     UrlpAcceptCharFast @ 0x1C0176198 (UrlpAcceptCharFast.c)
 *     UrlpFeedAuthority @ 0x1C02358F8 (UrlpFeedAuthority.c)
 *     UrlpFeedPath @ 0x1C0235B3C (UrlpFeedPath.c)
 *     UrlpFeedQueryAndFragment @ 0x1C0235CD4 (UrlpFeedQueryAndFragment.c)
 *     UrlpFeedScheme @ 0x1C0235DC4 (UrlpFeedScheme.c)
 *     UrlpInitializeContext @ 0x1C0235EC0 (UrlpInitializeContext.c)
 */

__int64 __fastcall RtlCanonicalizeUrl(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // edx
  __int64 v7; // rcx
  int v8; // r9d
  __int64 result; // rax
  int v10; // ebx
  PVOID v11; // rcx
  int v12; // [rsp+20h] [rbp-58h]
  PVOID v13[9]; // [rsp+30h] [rbp-48h] BYREF

  memset(v13, 0, 0x38uLL);
  v6 = *a1;
  v7 = *((_QWORD *)a1 + 1);
  LOBYTE(v8) = 1;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  result = UrlpInitializeContext(v7, v6, 192, v8, v12, v13);
  if ( (int)result >= 0 )
  {
    v10 = UrlpFeedScheme(v13);
    if ( v10 < 0
      || (v10 = UrlpFeedAuthority(v13), v10 < 0)
      || (v10 = UrlpFeedPath(v13), v10 < 0)
      || (v10 = UrlpFeedQueryAndFragment(v13), v10 < 0) )
    {
      v11 = v13[5];
    }
    else
    {
      *(_WORD *)a4 = 2 * LOWORD(v13[6]);
      UrlpAcceptCharFast(0, (__int64)v13);
      v11 = 0LL;
      *(PVOID *)(a4 + 8) = v13[5];
      *(_WORD *)(a4 + 2) = 2 * WORD1(v13[6]);
      v10 = 0;
    }
    if ( v11 )
      ExFreePoolWithTag(v11, 0);
    return (unsigned int)v10;
  }
  return result;
}
