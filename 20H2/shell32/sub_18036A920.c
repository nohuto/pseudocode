/*
 * XREFs of sub_18036A920 @ 0x18036A920
 * Callers:
 *     sub_18038628C @ 0x18038628C (sub_18038628C.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18036A920(void *pData)
{
  BOOL result; // eax

  if ( *((_DWORD *)pData + 2) )
  {
    if ( !*((_DWORD *)pData + 163) )
      return SHCreateThread(sub_180386C10, pData, 8u, (LPTHREAD_START_ROUTINE)sub_1800DC660);
  }
  return result;
}
