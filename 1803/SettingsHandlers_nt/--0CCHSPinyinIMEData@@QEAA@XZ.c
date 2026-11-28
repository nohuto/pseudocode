/*
 * XREFs of ??0CCHSPinyinIMEData@@QEAA@XZ @ 0x18015378C
 * Callers:
 *     ?CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z @ 0x180154D8C (-CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18001C4BC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=4
CCHSPinyinIMEData *__fastcall CCHSPinyinIMEData::CCHSPinyinIMEData(CCHSPinyinIMEData *this)
{
  *((_QWORD *)this + 1) = L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1";
  *((_DWORD *)this + 4) = 23;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &CCHSPinyinIMEData::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 1LL;
  *((_DWORD *)this + 30) = 0;
  *((_BYTE *)this + 124) = 1;
  *((_DWORD *)this + 32) = 4;
  *((_BYTE *)this + 132) = 1;
  *((_DWORD *)this + 34) = 1;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 41) = 7LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_WORD *)this + 152) = 0;
  *((_QWORD *)this + 49) = 7LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_WORD *)this + 184) = 0;
  `eh vector constructor iterator'(
    (char *)this + 416,
    0x20uLL,
    20,
    (void (*)(void *))std::wstring::wstring,
    (void (*)(void *))std::wstring::~wstring);
  return this;
}
