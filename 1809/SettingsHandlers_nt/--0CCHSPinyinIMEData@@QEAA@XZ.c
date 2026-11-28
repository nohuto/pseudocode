/*
 * XREFs of ??0CCHSPinyinIMEData@@QEAA@XZ @ 0x180162500
 * Callers:
 *     ?CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z @ 0x1801640EC (-CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18001D1A8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=4
CCHSPinyinIMEData *__fastcall CCHSPinyinIMEData::CCHSPinyinIMEData(CCHSPinyinIMEData *this)
{
  *((_QWORD *)this + 1) = L"{81d4e9c9-1d3b-41bc-9e6c-4b40bf79e35e}";
  *((_QWORD *)this + 2) = L"Software\\Microsoft\\InputMethod\\CandidateWindow\\CHS\\1";
  *((_DWORD *)this + 6) = 23;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *(_QWORD *)this = &CCHSPinyinIMEData::`vftable';
  *((_BYTE *)this + 85) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 1LL;
  *((_DWORD *)this + 32) = 0;
  *((_BYTE *)this + 132) = 1;
  *((_DWORD *)this + 34) = 4;
  *((_BYTE *)this + 140) = 1;
  *((_DWORD *)this + 36) = 1;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 42) = 7LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_WORD *)this + 156) = 0;
  *((_QWORD *)this + 50) = 7LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_WORD *)this + 188) = 0;
  `eh vector constructor iterator'(
    (char *)this + 424,
    0x20uLL,
    20,
    (void (*)(void *))std::wstring::wstring,
    (void (*)(void *))std::wstring::~wstring);
  return this;
}
