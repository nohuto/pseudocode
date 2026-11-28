/*
 * XREFs of IppDeletePrefixPolicy @ 0x1C016FA64
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C016FBE8 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 */

__int64 __fastcall IppDeletePrefixPolicy(int a1)
{
  int v1; // r9d
  __int64 v2; // rdx
  __int64 v3; // rax

  v1 = dword_1C01E6010;
  v2 = ((unsigned int)(a1 - (_DWORD)Src) * (unsigned __int128)0x2492492492492493uLL) >> 64;
  --dword_1C01E6010;
  v3 = (unsigned int)((v2 + (((unsigned __int64)(unsigned int)(a1 - (_DWORD)Src) - v2) >> 1)) >> 4);
  memmove((char *)Src + 28 * v3, (char *)Src + 28 * v3 + 28, 28LL * (unsigned int)(v1 - v3 - 1));
  return 0LL;
}
