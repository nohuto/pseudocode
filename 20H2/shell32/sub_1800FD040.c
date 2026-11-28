/*
 * XREFs of sub_1800FD040 @ 0x1800FD040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FCF64 @ 0x1800FCF64 (sub_1800FCF64.c)
 *     sub_1800FD22C @ 0x1800FD22C (sub_1800FD22C.c)
 *     sub_1800FD80C @ 0x1800FD80C (sub_1800FD80C.c)
 *     sub_1800FD994 @ 0x1800FD994 (sub_1800FD994.c)
 *     sub_1800FD9B8 @ 0x1800FD9B8 (sub_1800FD9B8.c)
 *     sub_180105F0C @ 0x180105F0C (sub_180105F0C.c)
 *     sub_1803CF510 @ 0x1803CF510 (sub_1803CF510.c)
 */

__int64 __fastcall sub_1800FD040(__int64 a1)
{
  int v2; // edi
  int v3; // edx
  int v4; // eax
  bool v5; // zf
  LANGID UserDefaultUILanguage; // ax
  __int64 v7; // rdx
  __int64 v8; // rdx

  v2 = sub_1800FD9B8();
  if ( v2 < 0 )
    return (unsigned int)v2;
  if ( !(unsigned int)sub_1800FD994(a1, 0LL, 4LL) )
    goto LABEL_19;
  v3 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 3LL) | ((*(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 2LL) | ((*(unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 1LL) | (**(unsigned __int8 **)(a1 + 24) << 8)) << 8)) << 8);
  if ( v3 == 1953784678 )
  {
    *(_DWORD *)(a1 + 36) = 1;
    v2 = sub_1803CF510(a1, 0LL);
  }
  else
  {
    if ( v3 != 0x10000 && v3 != 0x20000 && v3 != 1953658213 && v3 != 1330926671 )
    {
      v2 = -2147467259;
      goto LABEL_18;
    }
    *(_DWORD *)(a1 + 36) = 0;
  }
  if ( v2 < 0 )
  {
LABEL_18:
    sub_180105F0C(a1);
LABEL_19:
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  *(_DWORD *)(a1 + 52) = sub_1800FD80C(a1, 1330851634LL, a1 + 56);
  v4 = sub_1800FD80C(a1, 1851878757LL, 0LL);
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  v5 = *(_DWORD *)(a1 + 52) == 0;
  *(_DWORD *)(a1 + 60) = v4;
  if ( !v5 )
    sub_1800FCF64(a1);
  if ( *(_DWORD *)(a1 + 60) )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    v2 = sub_1800FD22C(a1, v7, UserDefaultUILanguage);
    if ( v2 == 1 )
      return (unsigned int)sub_1800FD22C(a1, v8, 1033LL);
  }
  return (unsigned int)v2;
}
