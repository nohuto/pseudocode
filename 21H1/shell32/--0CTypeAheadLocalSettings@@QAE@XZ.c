/*
 * XREFs of ??0CTypeAheadLocalSettings@@QAE@XZ @ 0x69CA8988
 * Callers:
 *     ??0CTypeAheadLocalMetadataProvider@@QAE@XZ @ 0x69CA8963 (--0CTypeAheadLocalMetadataProvider@@QAE@XZ.c)
 *     ??0CTypeAheadFramework@@QAE@XZ @ 0x69CA8C56 (--0CTypeAheadFramework@@QAE@XZ.c)
 *     ??0CLocalMetadataResultsTask@@QAE@XZ @ 0x69CACEFB (--0CLocalMetadataResultsTask@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

CTypeAheadLocalSettings *__thiscall CTypeAheadLocalSettings::CTypeAheadLocalSettings(CTypeAheadLocalSettings *this)
{
  CTypeAheadLocalSettings *result; // eax

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  result = this;
  *((_DWORD *)this + 5) = 0;
  return result;
}
