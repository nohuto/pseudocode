/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x18013CF34
 * Callers:
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x18013D0A4 (-GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropert.c)
 * Callees:
 *     <none>
 */

const char *__fastcall CPropVariant::GetString(CPropVariant *this)
{
  const char *result; // rax

  if ( *(_WORD *)this == 31 )
    return (const char *)*((_QWORD *)this + 1);
  result = &word_1804A8493[1];
  if ( *((_QWORD *)this + 1) )
    return (const char *)*((_QWORD *)this + 1);
  return result;
}
