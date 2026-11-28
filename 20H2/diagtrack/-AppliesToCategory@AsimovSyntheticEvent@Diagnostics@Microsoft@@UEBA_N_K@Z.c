/*
 * XREFs of ?AppliesToCategory@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA_N_K@Z @ 0x18012E950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AppliesToCategory(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        __int64 a2)
{
  char result; // al

  result = 0;
  if ( !a2 || (a2 & *((_QWORD *)this + 113)) != 0 )
    return 1;
  return result;
}
