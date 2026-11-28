/*
 * XREFs of ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x180221DF0
 * Callers:
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x180221ED4 (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 * Callees:
 *     ?GetColorChoices@AccentColors@@SAJPEAHQEAK@Z @ 0x180221CAC (-GetColorChoices@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x1802226F0 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

char __fastcall AccentColors::_IsKnownColor(int a1, char a2)
{
  int v2; // ebx
  int v4; // ecx
  unsigned int *v5; // rdx
  int v6; // edi
  unsigned int *i; // rcx
  int v9; // [rsp+20h] [rbp-108h] BYREF
  unsigned int v10[10]; // [rsp+28h] [rbp-100h] BYREF
  unsigned int v11[48]; // [rsp+50h] [rbp-D8h] BYREF

  v2 = 0;
  if ( a2 || (v9 = 48, (int)AccentColors::GetColorChoices(&v9, v11) < 0) || (v4 = 0, v9 <= 0) )
  {
LABEL_7:
    v9 = 8;
    if ( (int)OEMAccentColors::GetColorChoices(&v9, v10) < 0 || v9 <= 0 )
      return 0;
    v6 = a1 & 0xFFFFFF;
    for ( i = v10; v6 != (*i & 0xFFFFFF); ++i )
    {
      if ( ++v2 >= v9 )
        return 0;
    }
  }
  else
  {
    v5 = v11;
    while ( (a1 & 0xFFFFFF) != (*v5 & 0xFFFFFF) )
    {
      ++v4;
      ++v5;
      if ( v4 >= v9 )
        goto LABEL_7;
    }
  }
  return 1;
}
