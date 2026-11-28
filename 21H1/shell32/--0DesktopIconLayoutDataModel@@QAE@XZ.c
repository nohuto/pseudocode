/*
 * XREFs of ??0DesktopIconLayoutDataModel@@QAE@XZ @ 0x6994BECC
 * Callers:
 *     ??0IconLayoutEngine@@QAE@PAUIDesktopIconLayoutDataModel@@@Z @ 0x6994BF12 (--0IconLayoutEngine@@QAE@PAUIDesktopIconLayoutDataModel@@@Z.c)
 * Callees:
 *     <none>
 */

DesktopIconLayoutDataModel *__thiscall DesktopIconLayoutDataModel::DesktopIconLayoutDataModel(
        DesktopIconLayoutDataModel *this)
{
  DesktopIconLayoutDataModel *result; // eax

  *(_DWORD *)this = &DesktopIconLayoutDataModel::`vftable';
  *((_WORD *)this + 12) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_WORD *)this + 30) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  result = this;
  *((_DWORD *)this + 2) = &DesktopDictionary::`vftable';
  *((_DWORD *)this + 4) = &IconNameTable::`vftable';
  *((_BYTE *)this + 62) = 1;
  *((_DWORD *)this + 13) = this;
  return result;
}
