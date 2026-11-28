/*
 * XREFs of ?Close@ResourceHolder@@QEAAXXZ @ 0x1801F3F00
 * Callers:
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x18019220C (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x1801F4158 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z @ 0x1801F45F8 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00_N@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z @ 0x1801F4A0C (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x1801F4FFC (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall ResourceHolder::Close(ResourceHolder *this)
{
  HINSTANCE v1; // rdx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v1 = (HINSTANCE)*((_QWORD *)this + 5);
  if ( v1 )
  {
    v3 = (void *)*((_QWORD *)this + 4);
    if ( v3 )
    {
      FreeResource(v3);
      v1 = (HINSTANCE)*((_QWORD *)this + 5);
    }
    CLibraryCache::FreeLibrary((CLibraryCache *)v3, v1);
  }
  if ( *((_QWORD *)this + 6) )
  {
    if ( *(_QWORD *)this )
      UnmapViewOfFile(*(LPCVOID *)this);
    v4 = (void *)*((_QWORD *)this + 7);
    if ( v4 )
      CloseHandle(v4);
    CloseHandle(*((HANDLE *)this + 6));
  }
  v5 = (void *)*((_QWORD *)this + 8);
  if ( v5 )
    LocalFree(v5);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
}
