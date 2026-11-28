/*
 * XREFs of ??0CTypeAheadLocalMetadataProvider@@QAE@XZ @ 0x69CA8963
 * Callers:
 *     _CTypeAheadLocalMetadataProvider_CreateInstance@12 @ 0x69CA8B50 (_CTypeAheadLocalMetadataProvider_CreateInstance@12.c)
 * Callees:
 *     ??0CTypeAheadLocalSettings@@QAE@XZ @ 0x69CA8988 (--0CTypeAheadLocalSettings@@QAE@XZ.c)
 */

CTypeAheadLocalMetadataProvider *__thiscall CTypeAheadLocalMetadataProvider::CTypeAheadLocalMetadataProvider(
        CTypeAheadLocalMetadataProvider *this)
{
  CTypeAheadLocalMetadataProvider *v1; // edx

  *(_DWORD *)this = &CTypeAheadLocalMetadataProvider::`vftable';
  *((_DWORD *)this + 1) = 1;
  CTypeAheadLocalSettings::CTypeAheadLocalSettings((CTypeAheadLocalMetadataProvider *)((char *)this + 8));
  *((_DWORD *)v1 + 8) = 0;
  *((_DWORD *)v1 + 9) = 0;
  *((_DWORD *)v1 + 10) = 0;
  return v1;
}
