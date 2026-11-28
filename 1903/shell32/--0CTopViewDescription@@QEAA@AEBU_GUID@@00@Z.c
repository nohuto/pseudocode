/*
 * XREFs of ??0CTopViewDescription@@QEAA@AEBU_GUID@@00@Z @ 0x1800B3868
 * Callers:
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x1800B31EC (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

CTopViewDescription *__fastcall CTopViewDescription::CTopViewDescription(
        CTopViewDescription *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  CTopViewDescription *result; // rax

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CTopViewDescription::`vftable'{for `ITopViewDescription'};
  *((_QWORD *)this + 1) = &CTopViewDescription::`vftable'{for `ITopViewDescriptionPriv'};
  *((_QWORD *)this + 2) = &CTopViewDescription::`vftable'{for `IObjectWithUserSettings'};
  *((_QWORD *)this + 4) = 0LL;
  *(struct _GUID *)((char *)this + 40) = *a2;
  *(struct _GUID *)((char *)this + 56) = *a3;
  *(struct _GUID *)((char *)this + 72) = *a4;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  memset_0((char *)this + 112, 0, 0x208uLL);
  *((_DWORD *)this + 158) = 0;
  memset_0((char *)this + 636, 0, 0x208uLL);
  *((_DWORD *)this + 290) = -1;
  *((_DWORD *)this + 289) = -1;
  *(_QWORD *)((char *)this + 1164) = 0LL;
  *(_QWORD *)((char *)this + 1172) = 0LL;
  *(_QWORD *)((char *)this + 1180) = 0LL;
  *((_QWORD *)this + 149) = 0LL;
  *((_QWORD *)this + 150) = 0LL;
  *((_QWORD *)this + 151) = 0LL;
  *((_QWORD *)this + 152) = 0LL;
  *((_QWORD *)this + 153) = 0LL;
  *((_QWORD *)this + 154) = 0LL;
  *((_DWORD *)this + 310) = 0;
  *((_DWORD *)this + 311) = -1;
  *((_DWORD *)this + 312) = 0;
  *(_QWORD *)((char *)this + 1252) = 0LL;
  *(_QWORD *)((char *)this + 1260) = 0LL;
  *(_QWORD *)((char *)this + 1268) = 0LL;
  result = this;
  *((_QWORD *)this + 160) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  return result;
}
