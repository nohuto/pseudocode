/*
 * XREFs of ?DisableMapping@FileMap@TaihangCore@@AEAA_NXZ @ 0x1802573FC
 * Callers:
 *     ?Close@FileMap@TaihangCore@@QEAAXXZ @ 0x1802573D4 (-Close@FileMap@TaihangCore@@QEAAXXZ.c)
 *     ?SetSize@FileMap@TaihangCore@@QEAA_NH@Z @ 0x1802575D8 (-SetSize@FileMap@TaihangCore@@QEAA_NH@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall TaihangCore::FileMap::DisableMapping(TaihangCore::FileMap *this)
{
  const void *v2; // rcx
  __int64 v3; // rdi
  bool v4; // zf
  bool result; // al

  v2 = (const void *)*((_QWORD *)this + 2);
  if ( v2 )
    UnmapViewOfFile(v2);
  v3 = *((_QWORD *)this + 1);
  v4 = v3 == 0;
  if ( v3 )
  {
    CloseHandle(*((HANDLE *)this + 1));
    v4 = v3 == 0;
  }
  result = !v4;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  return result;
}
