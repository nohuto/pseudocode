/*
 * XREFs of ?DetachAlternatives@CQueryWithLinguisticAlternatives@@UEAAXPEAIPEAPEAPEAG@Z @ 0x1800DD130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CQueryWithLinguisticAlternatives::DetachAlternatives(
        CQueryWithLinguisticAlternatives *this,
        unsigned int *a2,
        unsigned __int16 ***a3)
{
  unsigned __int16 **v3; // rax

  *a2 = *((_DWORD *)this + 12);
  v3 = (unsigned __int16 **)*((_QWORD *)this + 7);
  *((_DWORD *)this + 12) = 0;
  *a3 = v3;
  *((_QWORD *)this + 7) = 0LL;
}
