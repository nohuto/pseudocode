/*
 * XREFs of ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x1801066F0
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000560C (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180007FE8 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x1800088E8 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 */

const unsigned __int16 *__fastcall Common::String::CaseInsensitiveGetSubString(
        const unsigned __int16 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v6; // rsi
  unsigned int v7; // ebx

  if ( a2 < a4 )
    return 0LL;
  v6 = 0LL;
  v7 = a2 - a4;
  while ( !(unsigned int)Common::String::Equals(&a1[v6], a4, L"\\packages\\", a4)
       && (unsigned int)Common::String::CaseInsensitiveCompare(&a1[v6], a4, L"\\packages\\", a4) )
  {
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 > v7 )
      return 0LL;
  }
  return &a1[v6];
}
