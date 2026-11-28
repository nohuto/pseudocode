/*
 * XREFs of ??0CTopViewDescription@@QAE@ABU_GUID@@00@Z @ 0x698D94C7
 * Callers:
 *     ?CTopViewDescription_Create@@YGJABU_GUID@@00PBG0PAPAX@Z @ 0x698D8D83 (-CTopViewDescription_Create@@YGJABU_GUID@@00PBG0PAPAX@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CTopViewDescription *__thiscall CTopViewDescription::CTopViewDescription(
        CTopViewDescription *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const struct _GUID *a4)
{
  CTopViewDescription *result; // eax
  size_t v6; // [esp-10h] [ebp-1Ch]
  size_t v7; // [esp-4h] [ebp-10h]

  *(_DWORD *)this = &CTopViewDescription::`vftable'{for `ITopViewDescription'};
  *((_DWORD *)this + 1) = &CTopViewDescription::`vftable'{for `ITopViewDescriptionPriv'};
  *((_DWORD *)this + 2) = &CTopViewDescription::`vftable'{for `IObjectWithUserSettings'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = 0;
  *(struct _GUID *)((char *)this + 20) = *a2;
  *(struct _GUID *)((char *)this + 36) = *a3;
  *(struct _GUID *)((char *)this + 52) = *a4;
  *((_DWORD *)this + 17) = 0;
  LODWORD(v7) = 520;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  memset((char *)this + 92, 0, v7);
  *((_DWORD *)this + 153) = 0;
  LODWORD(v6) = 520;
  memset((char *)this + 616, 0, v6);
  *((_DWORD *)this + 284) = -1;
  *((_DWORD *)this + 285) = -1;
  *((_DWORD *)this + 286) = 0;
  *((_DWORD *)this + 287) = 0;
  *((_DWORD *)this + 288) = 0;
  *((_DWORD *)this + 289) = 0;
  *((_DWORD *)this + 290) = 0;
  *((_DWORD *)this + 291) = 0;
  *((_DWORD *)this + 292) = 0;
  *((_DWORD *)this + 293) = 0;
  *((_DWORD *)this + 294) = 0;
  *((_DWORD *)this + 295) = 0;
  *((_DWORD *)this + 296) = 0;
  *((_DWORD *)this + 297) = 0;
  *((_DWORD *)this + 298) = 0;
  *((_DWORD *)this + 299) = 0;
  *((_DWORD *)this + 300) = 0;
  *((_DWORD *)this + 301) = -1;
  *((_DWORD *)this + 302) = 0;
  *((_DWORD *)this + 303) = 0;
  *((_DWORD *)this + 304) = 0;
  *((_DWORD *)this + 305) = 0;
  *((_DWORD *)this + 306) = 0;
  *((_DWORD *)this + 307) = 0;
  *((_DWORD *)this + 308) = 0;
  *((_DWORD *)this + 309) = 0;
  result = this;
  *((_DWORD *)this + 4) = 0;
  return result;
}
