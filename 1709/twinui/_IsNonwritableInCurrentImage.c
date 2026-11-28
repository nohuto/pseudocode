/*
 * XREFs of _IsNonwritableInCurrentImage @ 0x1800EEAD0
 * Callers:
 *     _CRT_INIT @ 0x1800EDD94 (_CRT_INIT.c)
 * Callees:
 *     _FindPESection @ 0x1800EEA80 (_FindPESection.c)
 *     _ValidateImageBase @ 0x1800EEB20 (_ValidateImageBase.c)
 */

int __fastcall IsNonwritableInCurrentImage(unsigned __int8 *pTarget)
{
  _IMAGE_SECTION_HEADER *PESection; // rax

  LODWORD(PESection) = ValidateImageBase((unsigned __int8 *)&LInf);
  if ( (_DWORD)PESection )
  {
    PESection = FindPESection((unsigned __int8 *)&LInf, pTarget - (unsigned __int8 *)&LInf);
    if ( PESection )
      LODWORD(PESection) = (PESection->Characteristics & 0x80000000) == 0;
  }
  return (int)PESection;
}
