/*
 * XREFs of ??0CFSDropTargetHelper@@QAE@PAUHWND__@@IHHHHUtagPOINT@@KKKH@Z @ 0x69C07627
 * Callers:
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     <none>
 */

CFSDropTargetHelper *__thiscall CFSDropTargetHelper::CFSDropTargetHelper(
        CFSDropTargetHelper *this,
        HWND a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        struct tagPOINT a8,
        unsigned int a9,
        unsigned int a10,
        unsigned int a11,
        int a12)
{
  *((_DWORD *)this + 1) = a2;
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 3) = a4;
  *((_DWORD *)this + 4) = a5;
  *((_DWORD *)this + 5) = a6;
  *((_DWORD *)this + 6) = a7;
  *((_DWORD *)this + 7) = a11;
  *((_DWORD *)this + 8) = a12;
  *(struct tagPOINT *)((char *)this + 36) = a8;
  *((_DWORD *)this + 11) = a9;
  *((_DWORD *)this + 12) = a10;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  return this;
}
