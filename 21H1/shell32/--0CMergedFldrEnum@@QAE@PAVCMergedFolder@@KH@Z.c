/*
 * XREFs of ??0CMergedFldrEnum@@QAE@PAVCMergedFolder@@KH@Z @ 0x69B620FD
 * Callers:
 *     ?CMergedFldrEnum_CreateInstance@@YGJPAVCMergedFolder@@KPAPAUIEnumIDList@@@Z @ 0x69B629ED (-CMergedFldrEnum_CreateInstance@@YGJPAVCMergedFolder@@KPAPAUIEnumIDList@@@Z.c)
 *     ?Clone@CMergedFldrEnum@@UAGJPAPAUIEnumIDList@@@Z @ 0x69B62B10 (-Clone@CMergedFldrEnum@@UAGJPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CMergedFldrEnum *__thiscall CMergedFldrEnum::CMergedFldrEnum(
        CMergedFldrEnum *this,
        struct CMergedFolder *a2,
        unsigned int a3,
        int a4)
{
  *((_DWORD *)this + 3) = a3;
  *(_DWORD *)this = &CMergedFldrEnum::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 4) = a4;
  (*(void (__thiscall **)(_DWORD, struct CMergedFolder *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
