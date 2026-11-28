/*
 * XREFs of _anonymous_namespace_::Remover::VisitorCallback @ 0x180554900
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x1805545B4 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x18055462C (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     ?IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x180554830 (-IsDirectoryReparsePointOpaque@Common@@YA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::VisitorCallback(
        unsigned int (__fastcall **a1)(const WCHAR *),
        const WCHAR *a2,
        Common *a3)
{
  const struct _WIN32_FIND_DATAW *v6; // rdx
  unsigned int v7; // r8d
  DWORD v8; // r9d

  if ( (*(_BYTE *)a3 & 0x10) != 0 )
  {
    anonymous_namespace_::Remover::DeleteDirectory((__int64)a1, a2, a3);
    v7 = Common::IsDirectoryReparsePointOpaque(a3, v6) + 1;
  }
  else
  {
    v8 = anonymous_namespace_::Remover::DeleteFileW(a1, a2, a3);
    v7 = 0;
  }
  return anonymous_namespace_::Remover::Report((__int64)a1, (__int64)a2, v7, v8);
}
