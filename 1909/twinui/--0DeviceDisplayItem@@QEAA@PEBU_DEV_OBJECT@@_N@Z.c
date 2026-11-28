/*
 * XREFs of ??0DeviceDisplayItem@@QEAA@PEBU_DEV_OBJECT@@_N@Z @ 0x180397D68
 * Callers:
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18039B618 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

DeviceDisplayItem *__fastcall DeviceDisplayItem::DeviceDisplayItem(
        DeviceDisplayItem *this,
        const struct _DEV_OBJECT *a2)
{
  DeviceDisplayItem *result; // rax

  *((_QWORD *)this + 662) = 1LL;
  *(_DWORD *)this = 0;
  *((_QWORD *)this + 132) = (char *)this + 1064;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)((char *)this + 5220) = 0LL;
  *(_QWORD *)((char *)this + 5228) = 0LL;
  *((_DWORD *)this + 1309) = 0;
  *(_QWORD *)((char *)this + 5244) = 0LL;
  *(_QWORD *)((char *)this + 5252) = 0LL;
  *(_QWORD *)((char *)this + 5260) = 0LL;
  *(_QWORD *)((char *)this + 5268) = 0LL;
  *((_DWORD *)this + 1323) = 0;
  *((_QWORD *)this + 663) = 0LL;
  *((_QWORD *)this + 664) = 0LL;
  *((_WORD *)this + 532) = 0;
  result = this;
  *((_WORD *)this + 8) = 0;
  *((_WORD *)this + 268) = 0;
  *((_WORD *)this + 1052) = 0;
  *((_WORD *)this + 1572) = 0;
  *((_WORD *)this + 1700) = 0;
  *((_DWORD *)this + 980) = 0;
  *((_WORD *)this + 2220) = 0;
  *((_WORD *)this + 2349) = 0;
  *(_QWORD *)((char *)this + 5276) = 0LL;
  *(_QWORD *)((char *)this + 5284) = 0LL;
  return result;
}
