/*
 * XREFs of ?FindIndex@IconNameTable@@QEBAFPEBG@Z @ 0x18000626C
 * Callers:
 *     ?Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z @ 0x180005F70 (-Serialize@IconGridItemWorker@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z @ 0x1800060B0 (-Validate@IconGridItemWorker@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IconNameTable::FindIndex(IconNameTable *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // bx

  v4 = 0;
  if ( *((__int16 *)this + 12) <= 0 )
    return 0xFFFFFFFFLL;
  while ( lstrcmpW(a2, *(LPCWSTR *)(*((_QWORD *)this + 4) + 8LL * (__int16)v4)) )
  {
    if ( ++v4 >= *((_WORD *)this + 12) )
      return 0xFFFFFFFFLL;
  }
  return v4;
}
