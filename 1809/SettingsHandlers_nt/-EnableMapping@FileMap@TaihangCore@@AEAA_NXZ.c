/*
 * XREFs of ?EnableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x1802576DC
 * Callers:
 *     ?OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z @ 0x180257790 (-OpenFile@FileMap@TaihangCore@@QEAAPEAXPEBG_N0@Z.c)
 *     ?SetSize@FileMap@TaihangCore@@QEAA_NH@Z @ 0x1802578B8 (-SetSize@FileMap@TaihangCore@@QEAA_NH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::FileMap::EnableMapping(TaihangCore::FileMap *this)
{
  HANDLE FileMappingW; // rax

  if ( *(_QWORD *)this == -1LL )
    return 0;
  *((_QWORD *)this + 2) = 0LL;
  FileMappingW = CreateFileMappingW(
                   *(HANDLE *)this,
                   0LL,
                   *((_DWORD *)this + 9),
                   0,
                   0,
                   (LPCWSTR)(((unsigned __int64)this + 44) & -(__int64)(*((_WORD *)this + 22) != 0)));
  *((_QWORD *)this + 1) = FileMappingW;
  if ( FileMappingW )
    *((_QWORD *)this + 2) = MapViewOfFile(FileMappingW, *((_DWORD *)this + 10), 0, 0, 0LL);
  return *((_QWORD *)this + 2) != 0LL;
}
