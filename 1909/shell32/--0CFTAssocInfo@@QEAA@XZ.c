/*
 * XREFs of ??0CFTAssocInfo@@QEAA@XZ @ 0x18047E224
 * Callers:
 *     ?GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z @ 0x180416F90 (-GetAssocInfo@CFTAssocStore@@UEAAJPEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?GetAssocInfoFromClassKey@CFTAssocStore@@UEAAJPEAUHKEY__@@PEBGKPEAPEAUIAssocInfo@@@Z @ 0x180417020 (-GetAssocInfoFromClassKey@CFTAssocStore@@UEAAJPEAUHKEY__@@PEBGKPEAPEAUIAssocInfo@@@Z.c)
 *     ?GetComplexAssocInfo@CFTAssocStore@@UEAAJPEBGK0KPEAPEAUIAssocInfo@@@Z @ 0x1804170C0 (-GetComplexAssocInfo@CFTAssocStore@@UEAAJPEBGK0KPEAPEAUIAssocInfo@@@Z.c)
 *     ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z @ 0x18047D8F0 (-Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

CFTAssocInfo *__fastcall CFTAssocInfo::CFTAssocInfo(CFTAssocInfo *this)
{
  CFTAssocInfo *result; // rax

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
  memset_0((char *)this + 576, 0, 0x208uLL);
  *((_DWORD *)this + 274) = 0;
  memset_0((char *)this + 1100, 0, 0x208uLL);
  *((_DWORD *)this + 405) = 0;
  result = this;
  *((_DWORD *)this + 406) = 1;
  return result;
}
