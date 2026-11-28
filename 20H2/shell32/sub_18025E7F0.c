/*
 * XREFs of sub_18025E7F0 @ 0x18025E7F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_18025E7F0(__int64 a1, __int64 a2, char *a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  __int64 v6; // rdx
  void *v8; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a3 = 0LL;
  v3 = -2147418113;
  v4 = *(_DWORD *)(a1 + 12);
  if ( !v4 )
  {
    v6 = 37393LL;
    return (unsigned int)sub_180019B04(
                           hInstance,
                           v6,
                           (unsigned __int16)a3,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
                           v8,
                           a3);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v6 = 37385LL;
    return (unsigned int)sub_180019B04(
                           hInstance,
                           v6,
                           (unsigned __int16)a3,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
                           v8,
                           a3);
  }
  if ( v5 == 1 )
  {
    v6 = 37395LL;
    return (unsigned int)sub_180019B04(
                           hInstance,
                           v6,
                           (unsigned __int16)a3,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0,
                           v8,
                           a3);
  }
  return v3;
}
