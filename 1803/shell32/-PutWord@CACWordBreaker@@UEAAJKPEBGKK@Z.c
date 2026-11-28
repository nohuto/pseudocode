/*
 * XREFs of ?PutWord@CACWordBreaker@@UEAAJKPEBGKK@Z @ 0x180401DD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AppendPtr@?$CDPA_Base@GV?$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z @ 0x180179FBC (-AppendPtr@-$CDPA_Base@GV-$CTContainer_PolicyUnOwned@G@@@@QEAAJPEAGPEAH@Z.c)
 */

__int64 __fastcall CACWordBreaker::PutWord(HDPA *this, __int64 a2, const unsigned __int16 *a3)
{
  int appended; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF

  appended = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, a3, (unsigned int)a2, v6, (char **)&pv);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::AppendPtr(this + 3, pv, 0LL);
    if ( appended < 0 )
      CoTaskMemFree(pv);
  }
  return (unsigned int)appended;
}
