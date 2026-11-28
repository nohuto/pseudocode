/*
 * XREFs of sub_1802CC710 @ 0x1802CC710
 * Callers:
 *     sub_1800F8CA0 @ 0x1800F8CA0 (sub_1800F8CA0.c)
 *     sub_1803B85C0 @ 0x1803B85C0 (sub_1803B85C0.c)
 * Callees:
 *     sub_1801CBF90 @ 0x1801CBF90 (sub_1801CBF90.c)
 */

__int64 __fastcall sub_1802CC710(char *a1)
{
  __int64 v2; // rcx
  signed __int64 v3; // rdx
  __int16 v4; // ax
  char *v5; // rax

  sub_1801CBF90((__int64)L"HELP_ENTRY_ID_CONTROL_PANEL_HELP");
  v2 = 260LL;
  v3 = (char *)L"mshelp://windows/?id=d031e17d-59aa-4862-9280-74a17bbb5d9c" - a1;
  do
  {
    if ( v2 == -2147483386 )
      break;
    v4 = *(_WORD *)&a1[v3];
    if ( !v4 )
      break;
    *(_WORD *)a1 = v4;
    a1 += 2;
    --v2;
  }
  while ( v2 );
  v5 = a1 - 2;
  if ( v2 )
    v5 = a1;
  *(_WORD *)v5 = 0;
  return v2 == 0 ? 0x8007007A : 0;
}
