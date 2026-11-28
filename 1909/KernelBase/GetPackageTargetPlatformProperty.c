/*
 * XREFs of GetPackageTargetPlatformProperty @ 0x180072A70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall GetPackageTargetPlatformProperty(__int128 *a1, int a2, unsigned int *a3, void *a4)
{
  __int128 v5; // xmm1
  int v6; // edx
  int v7; // edx
  char *p_Src; // rdx
  unsigned int v9; // ebx
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 Src; // [rsp+30h] [rbp-28h] BYREF

  if ( !a1 || !a3 || *a3 && !a4 || (unsigned int)(a2 - 1) > 2 )
    return 87LL;
  v5 = a1[1];
  v11 = *a1;
  Src = v5;
  v6 = a2 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      p_Src = (char *)&Src;
      goto LABEL_10;
    }
    if ( v7 == 1 )
    {
      p_Src = (char *)&Src + 8;
LABEL_10:
      v9 = 8;
      goto LABEL_11;
    }
    return 87LL;
  }
  p_Src = (char *)&v11 + 12;
  v9 = 4;
LABEL_11:
  if ( *a3 < v9 )
  {
    *a3 = v9;
    return 122LL;
  }
  else
  {
    memcpy_0(a4, p_Src, v9);
    result = 0LL;
    *a3 = v9;
  }
  return result;
}
