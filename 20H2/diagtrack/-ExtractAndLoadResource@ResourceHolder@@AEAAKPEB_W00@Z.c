/*
 * XREFs of ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x180103344
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x180103188 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 * Callees:
 *     ?LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEB_WPEAXK@Z @ 0x180103524 (-LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEB_WPEAXK@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x1801037DC (-Close@ResourceHolder@@QEAAXXZ.c)
 */

DWORD __fastcall ResourceHolder::ExtractAndLoadResource(
        ResourceHolder *this,
        const wchar_t *a2,
        wchar_t *a3,
        const wchar_t *a4)
{
  HMODULE Library; // rax
  HRSRC Resource; // rax
  HRSRC v9; // rbx
  HGLOBAL v10; // rax
  DWORD v11; // eax
  LPVOID v12; // rax
  DWORD LastError; // ebx

  Library = CLibraryCache::LoadLibraryExW(this, a2, a3, (unsigned int)a4);
  *((_QWORD *)this + 5) = Library;
  if ( !Library )
    return GetLastError();
  Resource = FindResourceExW(Library, (LPCWSTR)a4, (LPCWSTR)a3, 0);
  v9 = Resource;
  if ( Resource )
  {
    v10 = LoadResource(*((HMODULE *)this + 5), Resource);
    *((_QWORD *)this + 4) = v10;
    if ( v10 )
    {
      v11 = SizeofResource(*((HMODULE *)this + 5), v9);
      *((_DWORD *)this + 6) = v11;
      if ( v11 )
      {
        v12 = LockResource(*((HGLOBAL *)this + 4));
        *(_QWORD *)this = v12;
        if ( v12 )
          return 0;
      }
    }
  }
  LastError = GetLastError();
  ResourceHolder::Close(this);
  return LastError;
}
