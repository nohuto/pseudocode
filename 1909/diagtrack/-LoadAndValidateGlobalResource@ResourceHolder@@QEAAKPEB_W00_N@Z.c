/*
 * XREFs of ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18028E724
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x18028EB6C (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x18028DF6C (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x18028E1F4 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 *     ?LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z @ 0x18028E890 (-LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z.c)
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x18028F1B8 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall ResourceHolder::LoadAndValidateGlobalResource(
        ResourceHolder *this,
        const wchar_t *a2,
        wchar_t *a3,
        const wchar_t *a4)
{
  DWORD Resource; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  CLibraryCache *v11; // rcx
  _DWORD *v12; // rcx
  unsigned int v13; // edx
  unsigned __int64 v14; // rcx

  if ( !*((_QWORD *)this + 5) && !*((_QWORD *)this + 6) )
  {
    if ( !a2 )
      return 87LL;
    if ( a3 || a4 )
      Resource = ResourceHolder::ExtractAndLoadResource(this, a2, a3, a4);
    else
      Resource = ResourceHolder::LoadResourceFromFile(this, a2);
    v7 = Resource;
    if ( Resource )
      goto LABEL_27;
    if ( *((_DWORD *)this + 6) > 0x10u )
    {
      v8 = *((_DWORD *)this + 6);
      ProcessHeap = GetProcessHeap();
      v10 = HeapAlloc(ProcessHeap, 0, v8);
      *((_QWORD *)this + 8) = v10;
      if ( !v10 )
      {
        v7 = 14;
LABEL_27:
        ResourceHolder::Close(this);
        return v7;
      }
      memcpy_0(v10, *(const void **)this, *((unsigned int *)this + 6));
      if ( *((_QWORD *)this + 5) )
      {
        FreeResource(*((HGLOBAL *)this + 4));
        CLibraryCache::FreeLibrary(v11, *((HINSTANCE *)this + 5));
        *(_QWORD *)this = 0LL;
        *((_QWORD *)this + 4) = 0LL;
        *((_QWORD *)this + 5) = 0LL;
      }
      if ( *((_QWORD *)this + 6) )
      {
        UnmapViewOfFile(*(LPCVOID *)this);
        CloseHandle(*((HANDLE *)this + 7));
        CloseHandle(*((HANDLE *)this + 6));
        *((_QWORD *)this + 7) = 0LL;
        *((_QWORD *)this + 6) = 0LL;
      }
      v12 = (_DWORD *)*((_QWORD *)this + 8);
      *(_QWORD *)this = v12;
      *((_QWORD *)this + 1) = v12;
      if ( *v12 == 1296650819 )
      {
        if ( (v12[2] & 0xFFFF0000) > 0x10000 )
        {
          v7 = 15035;
          goto LABEL_27;
        }
        if ( v12[2] < 0x10003u )
        {
          v7 = 15034;
          goto LABEL_27;
        }
        v13 = *((_DWORD *)this + 6);
        if ( v12[1] <= v13 )
        {
          v14 = 20LL * (unsigned int)v12[3];
          if ( v14 <= 0xFFFFFFFF && (unsigned int)v14 <= v13 )
            return 0LL;
        }
      }
    }
    v7 = 13;
    goto LABEL_27;
  }
  return 4317LL;
}
