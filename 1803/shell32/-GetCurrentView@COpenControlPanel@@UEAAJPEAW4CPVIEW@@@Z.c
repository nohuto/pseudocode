/*
 * XREFs of ?GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z @ 0x180241B40
 * Callers:
 *     <none>
 * Callees:
 *     ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1800CB384 (-CPL_GetPreferredView@@YA-AW4CPVIEW@@XZ.c)
 */

__int64 __fastcall COpenControlPanel::GetCurrentView(COpenControlPanel *this, enum CPVIEW *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    *a2 = CPL_GetPreferredView();
  else
    return (unsigned int)-2147024809;
  return v2;
}
