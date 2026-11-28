/*
 * XREFs of sub_18025E5E0 @ 0x18025E5E0
 * Callers:
 *     sub_180265F20 @ 0x180265F20 (sub_180265F20.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 *     sub_1802629FC @ 0x1802629FC (sub_1802629FC.c)
 */

__int64 __fastcall sub_18025E5E0(__int64 a1, __int64 a2, char *a3)
{
  unsigned __int16 v5; // r8
  __int64 v6; // rdx
  void *v8; // [rsp+20h] [rbp-18h]

  sub_1802629FC(a1 - 32);
  v6 = *(unsigned int *)(a1 + 28);
  if ( !(_DWORD)v6 )
  {
    if ( *(_DWORD *)(a1 + 20) == 3 )
    {
      v6 = 31283LL;
    }
    else
    {
      v6 = 31278LL;
      if ( *(_DWORD *)(a1 + 20) == 2 )
        v6 = 31281LL;
    }
  }
  return sub_180019B04(hInstance, v6, v5, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_1800219E0, v8, a3);
}
