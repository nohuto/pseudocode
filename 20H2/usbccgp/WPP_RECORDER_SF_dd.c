/*
 * XREFs of WPP_RECORDER_SF_dd @ 0x1C00087C0
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1C0007F90 (ParseUSBInterfaceAssociationDescriptors.c)
 *     SendSelectInterfaceUrb @ 0x1C0012AAC (SendSelectInterfaceUrb.c)
 *     CheckParentWaitWake @ 0x1C00147F0 (CheckParentWaitWake.c)
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 *     CreateStaticFunctionPDOs @ 0x1C0026480 (CreateStaticFunctionPDOs.c)
 *     GetConfigDescriptor @ 0x1C0027568 (GetConfigDescriptor.c)
 *     BuildInterfaceList @ 0x1C002CEE0 (BuildInterfaceList.c)
 *     GroupSubordinateInterfacesByUFD @ 0x1C002E3F8 (GroupSubordinateInterfacesByUFD.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FBD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_dd(__int64 a1, unsigned __int8 a2, unsigned int a3, unsigned __int16 a4, __int64 a5, ...)
{
  unsigned __int64 v7; // rdi
  unsigned int v9; // esi
  int v10; // eax
  char *v12; // rcx
  int v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+88h] [rbp+30h] BYREF
  va_list va; // [rsp+88h] [rbp+30h]
  va_list va1; // [rsp+90h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v14 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v9 = a2;
  v10 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v7 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v10, ((_BYTE)a3 - 1) & 0x1F) )
  {
    v12 = (char *)WPP_GLOBAL_Control + 80 * v7;
    if ( (unsigned __int8)v12[41] >= a2 )
      ((void (__fastcall *)(_QWORD, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))WPP_MAIN_CB.SecurityDescriptor)(
        *((_QWORD *)v12 + 3),
        43LL,
        a5,
        a4,
        (__int64 *)va,
        4LL,
        va1,
        4LL,
        0LL);
  }
  LOWORD(v13) = a4;
  return WppAutoLogTrace(a1, v9, a3, a5, v13, (__int64 *)va, 4LL, va1, 4LL, 0LL);
}
