/*
 * XREFs of ??0CConnectionPointEnum@@QAE@PAVCConnectionPoint@@H@Z @ 0x69965F8E
 * Callers:
 *     ?EnumConnections@CConnectionPoint@@UAGJPAPAUIEnumConnections@@@Z @ 0x69965F50 (-EnumConnections@CConnectionPoint@@UAGJPAPAUIEnumConnections@@@Z.c)
 *     ?Clone@CConnectionPointEnum@@UAGJPAPAUIEnumConnections@@@Z @ 0x69CBC540 (-Clone@CConnectionPointEnum@@UAGJPAPAUIEnumConnections@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CConnectionPointEnum *__thiscall CConnectionPointEnum::CConnectionPointEnum(
        CConnectionPointEnum *this,
        struct CConnectionPoint *a2,
        int a3)
{
  *(_DWORD *)this = &CConnectionPointEnum::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = a2;
  *((_DWORD *)this + 3) = a3;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a2 + 4) + 4))(
    *(_DWORD *)(**((_DWORD **)a2 + 4) + 4),
    *((_DWORD *)a2 + 4));
  return this;
}
