/*
 * XREFs of ?_InitSetRoot@CRegSupport@@MEAAHPEBG0@Z @ 0x1800A0280
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800BEB20 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegSupport::_InitSetRoot(CRegSupport *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 result; // rax

  *((_QWORD *)this + 1) = a2;
  result = 1LL;
  *((_QWORD *)this + 2) = a3;
  return result;
}
