/*
 * XREFs of sub_1803855C0 @ 0x1803855C0
 * Callers:
 *     sub_18036A484 @ 0x18036A484 (sub_18036A484.c)
 *     sub_1803851C8 @ 0x1803851C8 (sub_1803851C8.c)
 *     sub_180385BA4 @ 0x180385BA4 (sub_180385BA4.c)
 * Callees:
 *     sub_18001A018 @ 0x18001A018 (sub_18001A018.c)
 *     sub_1803866A0 @ 0x1803866A0 (sub_1803866A0.c)
 */

__int64 __fastcall sub_1803855C0(volatile signed __int32 *pData, LPTHREAD_START_ROUTINE pfnThreadProc)
{
  unsigned int v2; // ebx
  HANDLE EventW; // rax

  v2 = 0;
  if ( *((_QWORD *)pData + 172) || (EventW = CreateEventW(0LL, 1, 0, 0LL), (*((_QWORD *)pData + 172) = EventW) != 0LL) )
  {
    _InterlockedIncrement(pData + 340);
    if ( SHCreateThread(pfnThreadProc, (void *)pData, 8u, 0LL) )
      return (unsigned int)sub_1803866A0(pData);
    else
      sub_18001A018((__int64)pData);
  }
  return v2;
}
