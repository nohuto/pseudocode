/*
 * XREFs of ?SetIconDisplayMinimum@CIconListControl@@UEAAXH@Z @ 0x1802B90E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CIconListControl::SetIconDisplayMinimum(CIconListControl *this, int a2)
{
  *((_DWORD *)this + 18) = a2;
  if ( a2 > 0 )
    *((_BYTE *)this + 81) = 1;
}
