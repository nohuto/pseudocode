/*
 * XREFs of ?ClearEntry@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAA_NAEBK@Z @ 0x1800CD154
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1800D906C (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::ModeEstimator<unsigned long>::ClearEntry(int *a1, _DWORD *a2)
{
  _DWORD *i; // r8
  unsigned int v4; // ecx
  unsigned int v5; // eax
  _DWORD *v6; // rax

  for ( i = (_DWORD *)*((_QWORD *)a1 + 2); i != *((_DWORD **)a1 + 3) && *i != *a2; i += 2 )
    ;
  if ( i == *((_DWORD **)a1 + 3) )
    return 0;
  v4 = *a1;
  v5 = i[1];
  if ( v5 >= v4 )
    v5 = v4;
  *a1 = v4 - v5;
  while ( 1 )
  {
    v6 = (_DWORD *)*((_QWORD *)a1 + 2);
    if ( v6 >= i )
      break;
    *i = *(i - 2);
    i[1] = *(i - 1);
    i -= 2;
  }
  *v6 = 0;
  v6[1] = 0;
  return 1;
}
