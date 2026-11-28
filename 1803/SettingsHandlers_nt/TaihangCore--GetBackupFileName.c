/*
 * XREFs of TaihangCore::GetBackupFileName @ 0x180254B00
 * Callers:
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x180254E70 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x1802555A0 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall TaihangCore::GetBackupFileName(wchar_t *Source, wchar_t *Destination)
{
  __int64 v3; // rax

  v3 = -1LL;
  do
    ++v3;
  while ( Source[v3] );
  if ( (int)v3 + 4 >= 261 )
    return 0;
  wcscpy_s(Destination, 0x105uLL, Source);
  wcscat_s(Destination, 0x105uLL, L".bak");
  return 1;
}
