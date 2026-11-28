/*
 * XREFs of ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x180554830
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x180554900 (_anonymous_namespace_--Remover--VisitorCallback.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x180554DF4 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Common::IsDirectoryReparsePointOpaque(Common *this, const struct _WIN32_FIND_DATAW *a2)
{
  return (*(_DWORD *)this & 0x410) == 0x410
      && *((_DWORD *)this + 9) != -2147483624
      && *((_DWORD *)this + 9) != -1879044072;
}
