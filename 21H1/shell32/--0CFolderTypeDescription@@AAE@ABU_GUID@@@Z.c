/*
 * XREFs of ??0CFolderTypeDescription@@AAE@ABU_GUID@@@Z @ 0x698B57EF
 * Callers:
 *     ?s_CreateInstance@CFolderTypeDescription@@SGJABU_GUID@@0PAPAX@Z @ 0x698B5566 (-s_CreateInstance@CFolderTypeDescription@@SGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CFolderTypeDescription *__thiscall CFolderTypeDescription::CFolderTypeDescription(
        CFolderTypeDescription *this,
        const struct _GUID *a2)
{
  size_t v4; // [esp-10h] [ebp-1Ch]
  size_t v5; // [esp-4h] [ebp-10h]

  *(_DWORD *)this = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
  *((_DWORD *)this + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = 0;
  *((struct _GUID *)this + 1) = *a2;
  LODWORD(v5) = 536;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  memset((char *)this + 56, 0, v5);
  *((_DWORD *)this + 148) = 0;
  LODWORD(v4) = 520;
  memset((char *)this + 596, 0, v4);
  *((_DWORD *)this + 279) = 0;
  *((_DWORD *)this + 280) = 0;
  *((_DWORD *)this + 281) = 0;
  *((_DWORD *)this + 282) = 0;
  *((_DWORD *)this + 283) = 0;
  *((_DWORD *)this + 284) = 0;
  *((_DWORD *)this + 285) = 0;
  *((_DWORD *)this + 286) = 0;
  *((_BYTE *)this + 1148) = 0;
  *((_DWORD *)this + 3) = 0;
  return this;
}
