/*
 * XREFs of USBPORTStyle_UserGetRootHubName @ 0x1C001829C
 * Callers:
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C00183DC (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C00185F0 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORTStyle_GetSymbolicName @ 0x1C0018060 (USBPORTStyle_GetSymbolicName.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001CF00 (memmove.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

__int64 __fastcall USBPORTStyle_UserGetRootHubName(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v8; // r15d
  int v9; // ebx
  int v10; // esi
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h] BYREF
  void *Src; // [rsp+30h] [rbp-18h]

  v13 = 0LL;
  result = 0LL;
  v14 = 0LL;
  Src = 0LL;
  if ( a4 >= 6 )
  {
    v8 = a4 - 6;
    memset(a3, 0, a4 - 6);
    result = USBPORTStyle_GetSymbolicName(a1, &v13);
    v9 = result;
    if ( v13 || (int)result < 0 )
    {
      if ( (int)result >= 0 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 2472))(
          WdfDriverGlobals,
          v13,
          &v14);
      v10 = 0;
      if ( v9 < 0 )
        goto LABEL_14;
      v10 = (unsigned __int16)v14;
      v11 = (unsigned __int16)v14;
      if ( (unsigned __int16)v14 > v8 )
      {
        v11 = v8;
        v9 = -1073741789;
      }
      if ( v11 )
        memmove(a3 + 1, Src, v11);
      if ( v9 < 0 )
      {
LABEL_14:
        v12 = 5;
        if ( v9 == -1073741789 )
          v12 = 7;
        *(_DWORD *)(a2 + 4) = v12;
      }
      else
      {
        *(_DWORD *)(a2 + 4) = 0;
        *a3 = v10 + 2;
      }
      result = (unsigned int)(v10 + 22);
      *(_DWORD *)(a2 + 12) = result;
      if ( v13 )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(
                 WdfDriverGlobals,
                 v13);
    }
  }
  else
  {
    *(_DWORD *)(a2 + 4) = 7;
  }
  return result;
}
