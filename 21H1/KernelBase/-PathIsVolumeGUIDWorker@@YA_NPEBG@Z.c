/*
 * XREFs of ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18004A8A8
 * Callers:
 *     PathCchAppendEx @ 0x180027610 (PathCchAppendEx.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180027AF0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     PathCchIsRoot @ 0x18004A6D0 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x18004A7D0 (PathCchSkipRoot.c)
 *     PathIsUNCEx @ 0x18004A930 (PathIsUNCEx.c)
 *     PathIsUNCW @ 0x18004C110 (PathIsUNCW.c)
 * Callees:
 *     ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x18000281C (-StringIsGUIDWorker@@YA_NPEBG@Z.c)
 */

char __fastcall PathIsVolumeGUIDWorker(char *a1)
{
  int v1; // edi
  const wchar_t *v2; // r11
  char *v4; // rbx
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
    v5 = *(unsigned __int16 *)v4;
    v4 += 2;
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
  if ( v7 != v8 || !StringIsGUIDWorker(a1 + 20) )
    return 0;
  return v9;
}
