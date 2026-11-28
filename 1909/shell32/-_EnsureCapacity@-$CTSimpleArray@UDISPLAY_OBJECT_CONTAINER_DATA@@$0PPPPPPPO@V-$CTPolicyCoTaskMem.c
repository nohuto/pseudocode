/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAAJ_K0@Z @ 0x180271850
 * Callers:
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x180274E24 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x1800306D0 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CTPolicyCoTaskMem<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>,CSimpleArrayStandardMergeHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // r9
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  void *v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    result = 0LL;
    if ( a2 > qword_18067E158 )
    {
      v4 = 2 * qword_18067E158;
      if ( is_mul_ok(qword_18067E158, 2uLL) )
      {
        result = 0LL;
      }
      else
      {
        v4 = -1LL;
        result = 2147942934LL;
      }
      if ( (int)result >= 0 )
      {
        v5 = qword_18067E158 + 4096;
        v6 = a2;
        if ( (unsigned __int64)(v4 - qword_18067E158) <= 0x1000 )
          v5 = v4;
        if ( a2 <= v5 )
          v6 = v5;
        if ( v6 <= 0xFFFFFFFE )
        {
          v2 = v5;
          if ( a2 > v5 )
            v2 = a2;
        }
        v7[0] = 0LL;
        if ( is_mul_ok(v2, 0x218uLL) )
        {
          result = CTCoAllocPolicy::Realloc(
                     v7,
                     (v2 * (unsigned __int128)0x218uLL) >> 64,
                     CDeviceEventHandler::s_saDOCD,
                     536 * v2,
                     v7);
          if ( (int)result >= 0 )
          {
            CDeviceEventHandler::s_saDOCD = v7[0];
            qword_18067E158 = v2;
          }
        }
        else
        {
          return 2147942934LL;
        }
      }
    }
  }
  return result;
}
