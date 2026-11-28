/*
 * XREFs of sub_18025E6F0 @ 0x18025E6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_18025E6F0(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // rdx
  void *v5; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a3 = 0LL;
  v3 = *(unsigned int *)(a1 + 32);
  if ( (_DWORD)v3 )
    return sub_180019B04(
             (HMODULE)&_ImageBase,
             v3,
             (unsigned __int16)a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
             v5,
             a3);
  else
    return 2147500033LL;
}
