/*
 * XREFs of sub_1800B8760 @ 0x1800B8760
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 */

__int64 __fastcall sub_1800B8760(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned __int64 **a4)
{
  unsigned __int64 *v4; // rbx
  unsigned int PersistedRegistryLocationW; // eax
  unsigned int v6; // ecx
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *a4;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(
                                 **(_QWORD **)(a1 + 8),
                                 **(_QWORD **)(a1 + 16),
                                 *a2,
                                 2 * (unsigned int)*a3,
                                 &v8);
  v6 = 0;
  if ( !PersistedRegistryLocationW || PersistedRegistryLocationW == 234 )
    *v4 = (unsigned __int64)v8 >> 1;
  else
    return (unsigned int)sub_1801EF970(
                           retaddr,
                           18LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
                           PersistedRegistryLocationW);
  return v6;
}
