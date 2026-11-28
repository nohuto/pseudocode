/*
 * XREFs of ??0CFTAssocInfo@@QAE@XZ @ 0x69C5E2B2
 * Callers:
 *     ?GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z @ 0x69C0DB20 (-GetAssocInfo@CFTAssocStore@@UAGJPBGKPAPAUIAssocInfo@@@Z.c)
 *     ?GetAssocInfoFromClassKey@CFTAssocStore@@UAGJPAUHKEY__@@PBGKPAPAUIAssocInfo@@@Z @ 0x69C0DB90 (-GetAssocInfoFromClassKey@CFTAssocStore@@UAGJPAUHKEY__@@PBGKPAPAUIAssocInfo@@@Z.c)
 *     ?GetComplexAssocInfo@CFTAssocStore@@UAGJPBGK0KPAPAUIAssocInfo@@@Z @ 0x69C0DC10 (-GetComplexAssocInfo@CFTAssocStore@@UAGJPBGK0KPAPAUIAssocInfo@@@Z.c)
 *     ?Next@CFTEnumAssocInfo@@UAGJPAPAUIAssocInfo@@@Z @ 0x69C5DAB0 (-Next@CFTEnumAssocInfo@@UAGJPAPAUIAssocInfo@@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CFTAssocInfo *__thiscall CFTAssocInfo::CFTAssocInfo(CFTAssocInfo *this)
{
  size_t v3; // [esp-10h] [ebp-1Ch]
  size_t v4; // [esp-4h] [ebp-10h]

  LODWORD(v4) = 520;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *(_DWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_DWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
  memset((char *)this + 552, 0, v4);
  LODWORD(v3) = 520;
  *((_DWORD *)this + 268) = 0;
  memset((char *)this + 1076, 0, v3);
  *((_DWORD *)this + 399) = 0;
  *((_DWORD *)this + 400) = 1;
  return this;
}
