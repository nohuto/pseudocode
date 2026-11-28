/*
 * XREFs of ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x18028A05C
 * Callers:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18028A58C (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 * Callees:
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180289DD4 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEB_WPEAXK@Z @ 0x18028B0E8 (-LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEB_WPEAXK@Z.c)
 */

DWORD __fastcall ResourceHolder::ExtractAndLoadResource(
        ResourceHolder *this,
        const wchar_t *a2,
        wchar_t *a3,
        const wchar_t *a4)
{
  HMODULE Library; // rax
  HRSRC Resource; // rax
  HRSRC v10; // rbx
  DWORD LastError; // ebx
  HGLOBAL v12; // rax
  DWORD v13; // eax
  LPVOID v14; // rax

  Library = CLibraryCache::LoadLibraryExW(this, a2, a3, (unsigned int)a4);
  *((_QWORD *)this + 5) = Library;
  if ( !Library )
    return GetLastError();
  Resource = FindResourceExW(Library, (LPCWSTR)a4, (LPCWSTR)a3, 0);
  v10 = Resource;
  if ( Resource )
  {
    v12 = LoadResource(*((HMODULE *)this + 5), Resource);
    *((_QWORD *)this + 4) = v12;
    if ( v12 )
    {
      v13 = SizeofResource(*((HMODULE *)this + 5), v10);
      *((_DWORD *)this + 6) = v13;
      if ( v13 )
      {
        v14 = LockResource(*((HGLOBAL *)this + 4));
        *(_QWORD *)this = v14;
        if ( v14 )
          return 0;
      }
    }
  }
  LastError = GetLastError();
  ResourceHolder::Close(this);
  return LastError;
}
