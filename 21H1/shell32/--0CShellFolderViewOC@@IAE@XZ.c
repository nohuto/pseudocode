/*
 * XREFs of ??0CShellFolderViewOC@@IAE@XZ @ 0x69C7D38C
 * Callers:
 *     ??0?$CComContainedObject@VCShellFolderViewOC@@@ATL@@QAE@PAX@Z @ 0x69C7D26C (--0-$CComContainedObject@VCShellFolderViewOC@@@ATL@@QAE@PAX@Z.c)
 *     ??0?$CComObject@VCShellFolderViewOC@@@ATL@@QAE@PAX@Z @ 0x69C7D2FF (--0-$CComObject@VCShellFolderViewOC@@@ATL@@QAE@PAX@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CShellFolderViewOC *__thiscall CShellFolderViewOC::CShellFolderViewOC(CShellFolderViewOC *this)
{
  _DWORD *v2; // edi
  _DWORD *v3; // esi
  CShellFolderViewOC *result; // eax
  size_t v5; // [esp-4h] [ebp-10h]

  LODWORD(v5) = 72;
  *((_DWORD *)this + 41) = 0;
  v2 = (_DWORD *)((char *)this + 32);
  *((_DWORD *)this + 3) = 0;
  v3 = (_DWORD *)((char *)this + 108);
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  memset((char *)this + 32, 0, v5);
  v2[15] = v3;
  v2[9] = 5080;
  v2[10] = 5080;
  v2[7] = 5080;
  v2[8] = 5080;
  *v3 = 0;
  v2[23] = 0;
  v2[25] = DefWindowProcW;
  result = this;
  v2[24] = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = &CDViewEvents::`vftable';
  *((_DWORD *)this + 45) = this;
  return result;
}
