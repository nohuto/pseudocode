/*
 * XREFs of ?_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z @ 0x1803CD898
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1803CC040 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::_GetCandidates(
        CLinguisticAlternativeGenerator *this,
        const unsigned __int16 *a2,
        struct ITfCandidateList **a3)
{
  signed int v5; // esi
  OLECHAR *v6; // rdi
  BSTR v7; // rax
  OLECHAR *v8; // rbx

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 10) == 0LL ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 10) )
  {
    v6 = SysAllocString(a2);
    if ( v6 )
    {
      v7 = SysAllocString(&pszStart);
      v8 = v7;
      if ( v7 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *, BSTR, struct ITfCandidateList **))(**((_QWORD **)this + 10)
                                                                                            + 32LL))(
               *((_QWORD *)this + 10),
               v6,
               v7,
               a3);
        if ( v5 >= 0 && !*a3 )
          v5 = -2147319765;
      }
      else
      {
        v5 = -2147024882;
      }
      SysFreeString(v8);
    }
    else
    {
      v5 = -2147024882;
    }
    SysFreeString(v6);
  }
  return (unsigned int)v5;
}
