/*
 * XREFs of _anonymous_namespace_::TemporarilyAppendFileNameToPath::Append @ 0x1804AF35C
 * Callers:
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1804AF97C (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1804AF8E4 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall anonymous_namespace_::TemporarilyAppendFileNameToPath::Append(
        unsigned __int64 *a1,
        const unsigned __int16 *a2)
{
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r9
  __int64 result; // rax
  unsigned __int64 v6; // rdi

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v4 = a1[1];
  if ( v4 + 1 > 0x7FFF - v3 && v3 + v4 + 1 > 0x7FFF && v3 > 0x7FFF )
    return 206LL;
  v6 = v3 + v4 + 1;
  if ( v6 > 0x7FFF )
    return 206LL;
  *(_WORD *)(a1[2] + 2 * v4) = 92;
  RtlStringCchCopyW((unsigned __int16 *)(a1[2] + 2 * (a1[1] + 1)), 0x7FFF - (a1[1] + 1), a2);
  result = 0LL;
  *a1 = v6;
  return result;
}
