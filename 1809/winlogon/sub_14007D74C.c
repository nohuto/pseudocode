/*
 * XREFs of sub_14007D74C @ 0x14007D74C
 * Callers:
 *     sub_14007BF20 @ 0x14007BF20 (sub_14007BF20.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_14007D80C @ 0x14007D80C (sub_14007D80C.c)
 *     sub_14007D8E0 @ 0x14007D8E0 (sub_14007D8E0.c)
 *     sub_14007DB7C @ 0x14007DB7C (sub_14007DB7C.c)
 */

__int64 __fastcall sub_14007D74C(_DWORD *a1)
{
  unsigned int v2; // edx
  __int64 v3; // rax
  unsigned int v4; // eax
  __int64 v5; // rcx
  _WORD v7[1024]; // [rsp+20h] [rbp-818h] BYREF

  memset(v7, 0, sizeof(v7));
  *a1 = 0;
  v2 = sub_14007D8E0(v7);
  if ( !v2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v7[v3] );
    if ( !v3 )
      v2 = 13;
  }
  if ( v2 )
  {
    if ( v2 - 2 <= 1 )
      goto LABEL_11;
  }
  else
  {
    v4 = sub_14007DB7C(v7);
    v2 = v4;
    v5 = v4 - 2;
    if ( (unsigned int)v5 <= 1 )
    {
      sub_14007D80C(v5, v4);
LABEL_11:
      *a1 = 1;
      return 0;
    }
  }
  return v2;
}
