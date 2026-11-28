/*
 * XREFs of ??0CTypeAheadFramework@@QAE@XZ @ 0x69CA8C56
 * Callers:
 *     _CTypeAheadFramework_CreateInstance@12 @ 0x69CAB420 (_CTypeAheadFramework_CreateInstance@12.c)
 * Callees:
 *     ??0CTypeAheadLocalSettings@@QAE@XZ @ 0x69CA8988 (--0CTypeAheadLocalSettings@@QAE@XZ.c)
 */

CTypeAheadFramework *__thiscall CTypeAheadFramework::CTypeAheadFramework(CTypeAheadFramework *this)
{
  CTypeAheadFramework *v1; // edx
  CTypeAheadFramework *result; // eax

  *((_DWORD *)this + 4) = 0;
  *(_DWORD *)this = &CTypeAheadFramework::`vftable'{for `ISearchTypeAhead'};
  *((_DWORD *)this + 1) = &CTypeAheadFramework::`vftable'{for `ITypeAheadProviderEventSink'};
  *((_DWORD *)this + 2) = &CTypeAheadFramework::`vftable'{for `ITypeAheadFrameworkTest'};
  *((_DWORD *)this + 3) = &CTypeAheadFramework::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 5) = 1;
  *((_BYTE *)this + 24) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 9) = 1;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  CTypeAheadLocalSettings::CTypeAheadLocalSettings((CTypeAheadFramework *)((char *)this + 108));
  *((_DWORD *)v1 + 33) = 0;
  result = v1;
  *((_DWORD *)v1 + 34) = 0;
  *((_DWORD *)v1 + 35) = 0;
  *((_DWORD *)v1 + 36) = 0;
  *((_DWORD *)v1 + 37) = 0;
  *((_DWORD *)v1 + 38) = 0;
  *((_DWORD *)v1 + 40) = 0;
  *((_DWORD *)v1 + 41) = 0;
  *((_DWORD *)v1 + 45) = 0;
  *((_DWORD *)v1 + 46) = 0;
  *((_DWORD *)v1 + 47) = 0;
  *((_DWORD *)v1 + 48) = 0;
  *((_DWORD *)v1 + 52) = 0;
  *((_DWORD *)v1 + 53) = 0;
  *((_DWORD *)v1 + 54) = 0;
  *((_DWORD *)v1 + 55) = 0;
  *((_DWORD *)v1 + 59) = 0;
  *((_DWORD *)v1 + 60) = 0;
  *((_DWORD *)v1 + 61) = 0;
  *((_DWORD *)v1 + 62) = 0;
  return result;
}
