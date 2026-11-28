/*
 * XREFs of ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002F050
 * Callers:
 *     PathCchAppendEx @ 0x18002D9D0 (PathCchAppendEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002DE60 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchSkipRoot @ 0x18002EF80 (PathCchSkipRoot.c)
 *     PathIsUNCEx @ 0x18002F0C0 (PathIsUNCEx.c)
 *     PathCchIsRoot @ 0x1800571C0 (PathCchIsRoot.c)
 *     PathIsUNCW @ 0x180057EC0 (PathIsUNCW.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x1800C00AC (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 */

bool __fastcall PathIsVolumeGUIDWorker(const unsigned __int16 *a1)
{
  const wchar_t *v1; // r9
  int v2; // r11d
  const unsigned __int16 *v3; // r10
  int v4; // r8d
  int v5; // eax
  int v6; // edx
  int v7; // r8d

  v1 = L"\\\\?\\Volume";
  v2 = 10;
  v3 = a1;
  do
  {
    v4 = *v3++;
    ++v1;
    v5 = v4 + 32;
    v6 = *(v1 - 1);
    if ( (unsigned int)(v4 - 65) > 0x19 )
      v5 = v4;
    v7 = v6 + 32;
    if ( (unsigned int)(v6 - 65) > 0x19 )
      v7 = *(v1 - 1);
    --v2;
  }
  while ( v2 && v5 && v5 == v7 );
  return v5 == v7 && StringIsGUIDWorker(a1 + 10);
}
