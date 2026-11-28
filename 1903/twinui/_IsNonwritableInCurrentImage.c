/*
 * XREFs of _IsNonwritableInCurrentImage @ 0x1800AE850
 * Callers:
 *     _CRT_INIT @ 0x1800ADC8C (_CRT_INIT.c)
 * Callees:
 *     _FindPESection @ 0x1800AE800 (_FindPESection.c)
 *     _ValidateImageBase @ 0x1800AE8B0 (_ValidateImageBase.c)
 */

int __fastcall IsNonwritableInCurrentImage(unsigned __int8 *pTarget)
{
  _IMAGE_SECTION_HEADER *PESection; // rax

  LODWORD(PESection) = ValidateImageBase((unsigned __int8 *)&CLSID_OpenControlPanel);
  if ( (_DWORD)PESection )
  {
    PESection = FindPESection(
                  (unsigned __int8 *)&CLSID_OpenControlPanel,
                  pTarget - (unsigned __int8 *)&CLSID_OpenControlPanel);
    if ( PESection )
      LODWORD(PESection) = (PESection->Characteristics & 0x80000000) == 0;
  }
  return (int)PESection;
}
