/*
 * XREFs of sub_1802223FC @ 0x1802223FC
 * Callers:
 *     sub_18022219C @ 0x18022219C (sub_18022219C.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_1802223FC(__int64 a1)
{
  char *v2; // rbx
  int v3; // eax
  unsigned __int16 v4; // r8
  unsigned int v5; // edx
  HMODULE v6; // rcx
  __int64 v7; // rdx
  void *v9; // [rsp+20h] [rbp-18h]

  v2 = (char *)(a1 + 200);
  v3 = StrCmpICW((LPCWSTR)(a1 + 136), L"UDF");
  v5 = 0;
  if ( v3 )
  {
    *(_QWORD *)v2 = 0LL;
    return v5;
  }
  switch ( *(_WORD *)(a1 + 2) )
  {
    case 0x102:
      v7 = 12645LL;
      break;
    case 0x150:
      v7 = 12646LL;
      break;
    case 0x201:
      v7 = 12648LL;
      break;
    default:
      v6 = hInstance;
      if ( *(_WORD *)(a1 + 2) == 592 )
        v7 = 12649LL;
      else
        v7 = 12642LL;
      return (unsigned int)sub_180019B04(
                             v6,
                             v7,
                             v4,
                             (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
                             v9,
                             v2);
  }
  v6 = hInstance;
  return (unsigned int)sub_180019B04(v6, v7, v4, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990, v9, v2);
}
