/*
 * XREFs of ?Close@ResourceHolder@@QEAAXXZ @ 0x180289DD4
 * Callers:
 *     ??_GPublisherManifestResource@@QEAAPEAXI@Z @ 0x1801F5878 (--_GPublisherManifestResource@@QEAAPEAXI@Z.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x18028A05C (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18028A58C (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x18028A9D4 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x18028B018 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall ResourceHolder::Close(ResourceHolder *this)
{
  HINSTANCE v1; // rdx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rdi
  HANDLE ProcessHeap; // rax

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
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
}
