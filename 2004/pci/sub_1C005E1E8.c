/*
 * XREFs of sub_1C005E1E8 @ 0x1C005E1E8
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1C005E1E8(__int64 a1)
{
  __int64 v1; // rdi
  int result; // eax
  signed __int32 v3; // ebp
  int v4; // esi
  struct _KEVENT *v5; // rbx
  _LIST_ENTRY *Flink; // rax

  v1 = *(_QWORD *)(a1 + 32);
  if ( ((*(_DWORD *)v1 - 4) & 0xFFFFFFFD) != 0 )
    return 0;
  v3 = _InterlockedIncrement((volatile signed __int32 *)(v1 + 1772));
  v4 = 0;
  v5 = **(struct _KEVENT ***)(v1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v5[7], Executive, 0, 0, 0LL);
  Flink = v5[6].Header.WaitListHead.Flink;
  while ( Flink )
  {
    Flink = Flink[9].Blink;
    ++v4;
  }
  KeSetEvent(v5 + 7, 0, 0);
  KeLeaveCriticalRegion();
  result = 0;
  if ( v3 == v4 )
  {
    if ( *(_QWORD *)(v1 + 1776)
      || (result = PoRegisterPowerSettingCallback(
                     *(PDEVICE_OBJECT *)(**(_QWORD **)(v1 + 8) + 264LL),
                     &SettingGuid,
                     sub_1C005E480,
                     (PVOID)v1,
                     (PVOID *)(v1 + 1776)),
          result >= 0) )
    {
      if ( !*(_QWORD *)(v1 + 1784) )
        return PoRegisterPowerSettingCallback(
                 *(PDEVICE_OBJECT *)(**(_QWORD **)(v1 + 8) + 264LL),
                 &stru_1C002C250,
                 (PPOWER_SETTING_CALLBACK)sub_1C005DEC0,
                 (PVOID)v1,
                 (PVOID *)(v1 + 1784));
    }
  }
  return result;
}
