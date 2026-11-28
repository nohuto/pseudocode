/*
 * XREFs of ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002AA04
 * Callers:
 *     PathIsUNCW @ 0x180025350 (PathIsUNCW.c)
 *     PathCchIsRoot @ 0x180028960 (PathCchIsRoot.c)
 *     PathIsUNCEx @ 0x18002A960 (PathIsUNCEx.c)
 *     PathCchSkipRoot @ 0x18002AA80 (PathCchSkipRoot.c)
 *     PathCchAppendEx @ 0x18002BC60 (PathCchAppendEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002C0E0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x1800BEAEC (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 */

char __fastcall PathIsVolumeGUIDWorker(const unsigned __int16 *a1)
{
  int v1; // edi
  const wchar_t *v2; // r11
  const unsigned __int16 *v4; // rbx
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // edx
  char v9; // r10

  v1 = 10;
  v2 = L"\\\\?\\Volume";
  v4 = a1;
  do
  {
    v5 = *v4++;
    v6 = *v2++;
    v7 = v5 + 32;
    if ( (unsigned int)(v5 - 65) > 0x19 )
      v7 = v5;
    v8 = v6 + 32;
    if ( (unsigned int)(v6 - 65) > 0x19 )
      v8 = v6;
    --v1;
  }
  while ( v1 && v7 && v7 == v8 );
  if ( v7 != v8 || !StringIsGUIDWorker(a1 + 10) )
    return 0;
  return v9;
}
