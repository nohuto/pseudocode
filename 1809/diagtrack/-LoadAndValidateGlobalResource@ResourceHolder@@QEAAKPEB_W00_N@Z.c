/*
 * XREFs of ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x18025F680
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x18025FB04 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18001463C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ?UIntAdd@@YAJIIPEAI@Z @ 0x1800D1D9C (-UIntAdd@@YAJIIPEAI@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x18025EEC8 (-Close@ResourceHolder@@QEAAXXZ.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z @ 0x18025F150 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEB_W00@Z.c)
 *     ?LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z @ 0x18025F828 (-LoadResourceFromFile@ResourceHolder@@AEAAKPEB_W@Z.c)
 *     ?UIntMult@@YAJIIPEAI@Z @ 0x18025FFCC (-UIntMult@@YAJIIPEAI@Z.c)
 *     ?FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z @ 0x1802601C0 (-FreeLibrary@CLibraryCache@@QEAAHPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall ResourceHolder::LoadAndValidateGlobalResource(
        ResourceHolder *this,
        const wchar_t *a2,
        wchar_t *a3,
        const wchar_t *a4,
        unsigned int a5)
{
  DWORD Resource; // eax
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  HANDLE ProcessHeap; // rax
  void *v11; // rax
  CLibraryCache *v12; // rcx
  _DWORD *v13; // rcx
  BOOL v14; // eax
  unsigned int v15; // edx
  unsigned int v16; // ecx
  int v17; // eax

  if ( *((_QWORD *)this + 5) || *((_QWORD *)this + 6) )
    return 4317LL;
  if ( !a2 )
    return 87LL;
  if ( a3 || a4 )
    Resource = ResourceHolder::ExtractAndLoadResource(this, a2, a3, a4);
  else
    Resource = ResourceHolder::LoadResourceFromFile(this, a2);
  v8 = Resource;
  if ( Resource )
    goto LABEL_29;
  if ( *((_DWORD *)this + 6) <= 0x10u )
    goto LABEL_28;
  v9 = *((_DWORD *)this + 6);
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 0, v9);
  *((_QWORD *)this + 8) = v11;
  if ( !v11 )
  {
    v8 = 14;
LABEL_29:
    ResourceHolder::Close(this);
    return v8;
  }
  memcpy_0(v11, *(const void **)this, *((unsigned int *)this + 6));
  if ( *((_QWORD *)this + 5) )
  {
    FreeResource(*((HGLOBAL *)this + 4));
    CLibraryCache::FreeLibrary(v12, *((HINSTANCE *)this + 5));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  if ( *((_QWORD *)this + 6) )
  {
    UnmapViewOfFile(*(LPCVOID *)this);
    CloseHandle(*((HANDLE *)this + 7));
    CloseHandle(*((HANDLE *)this + 6));
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  v13 = (_DWORD *)*((_QWORD *)this + 8);
  *(_QWORD *)this = v13;
  *((_QWORD *)this + 1) = v13;
  if ( *v13 != 1296650819 )
    goto LABEL_28;
  if ( (v13[2] & 0xFFFF0000) > 0x10000 )
  {
    v8 = 15035;
    goto LABEL_29;
  }
  if ( v13[2] < 0x10003u )
  {
    v8 = 15034;
    goto LABEL_29;
  }
  if ( v13[1] > *((_DWORD *)this + 6) )
    goto LABEL_28;
  a5 = 0;
  v14 = EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_2090309944_62552897_FeatureDescriptorDetails);
  v16 = *(_DWORD *)(*((_QWORD *)this + 1) + 12LL);
  if ( v14 )
  {
    if ( (int)UIntMult(v16, v15, &a5) >= 0 )
    {
      v17 = UIntAdd(a5, 16, &a5);
      goto LABEL_26;
    }
LABEL_28:
    v8 = 13;
    goto LABEL_29;
  }
  v17 = UIntMult(v16, v15, &a5);
LABEL_26:
  if ( v17 < 0 || a5 > *((_DWORD *)this + 6) )
    goto LABEL_28;
  return 0LL;
}
