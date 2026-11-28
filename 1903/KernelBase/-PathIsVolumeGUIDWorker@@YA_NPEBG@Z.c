/*
 * XREFs of ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18002A824
 * Callers:
 *     PathIsUNCW @ 0x180025380 (PathIsUNCW.c)
 *     PathCchIsRoot @ 0x180028780 (PathCchIsRoot.c)
 *     PathIsUNCEx @ 0x18002A780 (PathIsUNCEx.c)
 *     PathCchSkipRoot @ 0x18002A8A0 (PathCchSkipRoot.c)
 *     PathCchAppendEx @ 0x18002BA80 (PathCchAppendEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x18002BF00 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x1800BF00C (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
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
