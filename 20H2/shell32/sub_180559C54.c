/*
 * XREFs of sub_180559C54 @ 0x180559C54
 * Callers:
 *     sub_180558980 @ 0x180558980 (sub_180558980.c)
 *     sub_1805589E0 @ 0x1805589E0 (sub_1805589E0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180559C54(GUID *rguid, char *a2)
{
  int v2; // eax
  __int64 v6; // rcx
  signed __int64 v7; // rdx
  __int16 v8; // ax
  char *v9; // rax
  _DWORD v10[4]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  v2 = dword_1806DC0DC;
  if ( !dword_1806DC0DC )
  {
    v10[0] = 0;
    sub_1800CAB4C(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks",
      L"AllowMultipleHomeGroups",
      0,
      v10);
    if ( v10[0] )
    {
      dword_1806DC0DC = 1;
LABEL_6:
      StringFromGUID2(rguid, sz, 40);
      sz[17] = 0;
      return sub_180056860(a2, 260LL, (const char *)L"%s_%s", L"HUG", sz);
    }
    v2 = 2;
    dword_1806DC0DC = 2;
  }
  if ( v2 == 1 )
    goto LABEL_6;
  v6 = 260LL;
  v7 = (char *)L"HomeUsers" - a2;
  do
  {
    if ( v6 == -2147483386 )
      break;
    v8 = *(_WORD *)&a2[v7];
    if ( !v8 )
      break;
    *(_WORD *)a2 = v8;
    a2 += 2;
    --v6;
  }
  while ( v6 );
  v9 = a2 - 2;
  if ( v6 )
    v9 = a2;
  *(_WORD *)v9 = 0;
  return v6 == 0 ? 0x8007007A : 0;
}
