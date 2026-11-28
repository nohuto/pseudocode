/*
 * XREFs of ?_GetNameForFctCall@CMtPtLocal@@EEAAPEBGXZ @ 0x1800EAA50
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800EB42C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 */

const unsigned __int16 *__fastcall CMtPtLocal::_GetNameForFctCall(CMtPtLocal *this)
{
  __int64 v1; // rcx

  if ( (unsigned int)CMtPtLocal::CanUseVolume(this) )
    return *(const unsigned __int16 **)(*(_QWORD *)(v1 + 576) + 8LL);
  else
    return (const unsigned __int16 *)(v1 + 52);
}
