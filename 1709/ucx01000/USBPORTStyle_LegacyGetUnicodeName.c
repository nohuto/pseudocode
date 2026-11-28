/*
 * XREFs of USBPORTStyle_LegacyGetUnicodeName @ 0x1C00183DC
 * Callers:
 *     _UcxIoDeviceControl @ 0x1C0018B10 (_UcxIoDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C0017F98 (USBPORTStyle_UserGetControllerKey.c)
 *     USBPORTStyle_UserGetRootHubName @ 0x1C001829C (USBPORTStyle_UserGetRootHubName.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001CF00 (memmove.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

__int64 USBPORTStyle_LegacyGetUnicodeName(__int64 a1, __int64 a2, unsigned __int64 a3, ...)
{
  int *v4; // r15
  void *v6; // r8
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  PWDF_DRIVER_GLOBALS v11; // rcx
  int v12; // eax
  unsigned int v13; // ebp
  int v14; // esi
  _DWORD *PoolWithTag; // rax
  _DWORD *v16; // rdi
  bool v17; // zf
  unsigned int v18; // r9d
  _DWORD *v19; // r8
  int *v20; // rax
  unsigned int v21; // edx
  int v22; // ecx
  int *v24; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  __int64 v26; // [rsp+80h] [rbp+28h]
  int *v27; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, int *);
  v26 = va_arg(va1, _QWORD);
  v27 = va_arg(va1, int *);
  v4 = v27;
  v6 = off_1C0021048;
  v9 = 0;
  v10 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616);
  v11 = WdfDriverGlobals;
  *v27 = 0;
  v27 = *(int **)(v10(v11, a1, v6) + 8);
  if ( a3 < 6 )
    return (unsigned int)-1073741789;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, int **, _QWORD))(WdfFunctions_01015
                                                                                                  + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          (int **)va,
          0LL);
  if ( v12 < 0 )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0xDu,
      (__int64)&WPP_c9538a4a8f283a5eeeef045e5cfbe3ab_Traceguids,
      v12);
    return (unsigned int)-1073741789;
  }
  v13 = 22;
  v14 = 5;
  do
  {
    --v14;
    if ( !v13 )
      return (unsigned int)-1073741670;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v13, 0x44434855u);
    v16 = PoolWithTag;
    if ( !PoolWithTag )
      return (unsigned int)-1073741670;
    memset(PoolWithTag, 0, v13);
    v17 = (_DWORD)v26 == 2229284;
    v18 = v13 - 16;
    v16[2] = v13;
    v19 = v16 + 4;
    if ( v17 )
    {
      *v16 = 2;
      USBPORTStyle_UserGetControllerKey(a1, (__int64)v16, v19, v18);
    }
    else
    {
      v20 = v27;
      *v16 = 7;
      USBPORTStyle_UserGetRootHubName(*((_QWORD *)v20 + 43), (__int64)v16, v19, v18);
    }
    if ( v16[1] != 7 )
      break;
    v13 = v16[3];
    ExFreePoolWithTag(v16, 0x44434855u);
    v16 = 0LL;
  }
  while ( v14 > 0 );
  if ( v16[1] )
  {
    v9 = -1073741823;
  }
  else
  {
    v21 = v16[4];
    v22 = -1;
    if ( v21 + 4 >= v21 )
      v22 = v21 + 4;
    *v24 = v22;
    if ( a3 < (unsigned int)*v24 || v21 + 4 < v21 )
    {
      *((_WORD *)v24 + 2) = 0;
      *v4 = 6;
    }
    else
    {
      memmove(v24 + 1, v16 + 5, (unsigned int)v16[4]);
      *v4 = *v24;
    }
  }
  ExFreePoolWithTag(v16, 0x44434855u);
  return v9;
}
