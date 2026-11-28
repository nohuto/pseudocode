/*
 * XREFs of ??0DirectoryTreeWalker@Common@@QAE@P6GJPAXPBGPBU_WIN32_FIND_DATAW@@@Z0P6GJ0PAGPAPAXPAU2@@ZP6GJ006@ZP6GJ00@Z@Z @ 0x69CE9D22
 * Callers:
 *     ?WalkDirectoryTree@Common@@YGJPBGIP6GJPAX0PBU_WIN32_FIND_DATAW@@@Z1P6GJ1PAGPAPAXPAU2@@ZP6GJ116@ZP6GJ11@Z@Z @ 0x69CEA851 (-WalkDirectoryTree@Common@@YGJPBGIP6GJPAX0PBU_WIN32_FIND_DATAW@@@Z1P6GJ1PAGPAPAXPAU2@@ZP6GJ116@Z.c)
 * Callees:
 *     <none>
 */

Common::DirectoryTreeWalker *__thiscall Common::DirectoryTreeWalker::DirectoryTreeWalker(
        Common::DirectoryTreeWalker *this,
        int (__stdcall *a2)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *),
        void *a3,
        int (__stdcall *a4)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *),
        int (__stdcall *a5)(void *, void *, struct _WIN32_FIND_DATAW *),
        int (__stdcall *a6)(void *, void *))
{
  Common::DirectoryTreeWalker *result; // eax

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = a3;
  result = this;
  *((_DWORD *)this + 5) = anonymous_namespace_::Remover::VisitorCallback;
  *((_DWORD *)this + 7) = anonymous_namespace_::Remover::FindFirstFileW;
  *((_DWORD *)this + 8) = Common::DirectoryTreeWalker::DefaultFindNextCallback;
  *((_DWORD *)this + 9) = Common::DirectoryTreeWalker::DefaultFindCloseCallback;
  return result;
}
