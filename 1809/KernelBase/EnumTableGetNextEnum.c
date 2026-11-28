/*
 * XREFs of EnumTableGetNextEnum @ 0x180049020
 * Callers:
 *     BaseRegEnumKeyOld @ 0x180093864 (BaseRegEnumKeyOld.c)
 * Callees:
 *     EnumTableRemoveKey @ 0x1800460F0 (EnumTableRemoveKey.c)
 *     EnumStateCopy @ 0x180046FA4 (EnumStateCopy.c)
 *     EnumStateClear @ 0x180048514 (EnumStateClear.c)
 *     EnumStateInit @ 0x1800485F4 (EnumStateInit.c)
 *     EnumStateGetNextEnum @ 0x18004913C (EnumStateGetNextEnum.c)
 *     EnumTableGetKeyState @ 0x180049480 (EnumTableGetKeyState.c)
 */

__int64 __fastcall EnumTableGetNextEnum(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6, __int64 a7)
{
  __int64 v11; // rsi
  int KeyState; // ebp
  int NextEnum; // eax
  _QWORD *v14; // rdi
  int v15; // esi
  int v17; // eax
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  void *v19; // [rsp+48h] [rbp-30h] BYREF
  int v20; // [rsp+80h] [rbp+8h] BYREF

  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  v11 = a7;
  KeyState = EnumTableGetKeyState(a1, a2, a3, (unsigned int)&v18, (__int64)&v19, a7);
  if ( KeyState >= 0 && v18 )
  {
    NextEnum = EnumStateGetNextEnum(v18, a3, a4, a5, a6, v11, (__int64)&v20);
    v14 = v19;
    KeyState = NextEnum;
    v15 = v20;
    if ( v19 )
    {
      v17 = v20 ? EnumStateInit(v19, 0LL, 0, 1, 0LL) : EnumStateCopy((__int64)v19, v18);
      if ( v17 < 0 )
        EnumStateClear(v14);
    }
    if ( v15 )
      EnumTableRemoveKey(a1, a2, 1);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 8));
  return (unsigned int)KeyState;
}
