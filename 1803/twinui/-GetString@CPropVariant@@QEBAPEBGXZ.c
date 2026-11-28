/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x1800E4380
 * Callers:
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1800E448C (-GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropert.c)
 * Callees:
 *     <none>
 */

const char *__fastcall CPropVariant::GetString(CPropVariant *this)
{
  const char *result; // rax

  if ( *(_WORD *)this == 31 )
    return (const char *)*((_QWORD *)this + 1);
  result = &word_180453F83[1];
  if ( *((_QWORD *)this + 1) )
    return (const char *)*((_QWORD *)this + 1);
  return result;
}
