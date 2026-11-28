/*
 * XREFs of ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x1801DC330
 * Callers:
 *     ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1801DB6C0 (-CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPO.c)
 *     ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x18020E0B8 (-_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z.c)
 *     DoCustomizeColumns @ 0x180418CC8 (DoCustomizeColumns.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1804549C0 (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007E870 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall SHExtCoCreateFromRegKey(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  DWORD pcbData; // [rsp+40h] [rbp-258h] BYREF
  struct _GUID v9; // [rsp+48h] [rbp-250h] BYREF
  _BYTE pvData[528]; // [rsp+60h] [rbp-238h] BYREF

  *a4 = 0LL;
  v6 = -2147467259;
  pcbData = 520;
  if ( !SHRegGetUSValueW(a1, a2, 0LL, pvData, &pcbData, 0, 0LL, 0) && (unsigned int)GUIDFromStringW(pvData, &v9) )
    return (unsigned int)_SHCoCreateInstance(&v9, 0LL, 1u, 1, 2, a3, a4);
  return v6;
}
