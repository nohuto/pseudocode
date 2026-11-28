/*
 * XREFs of Usbd_QueryControllerType @ 0x1C001E140
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Usbd_QueryControllerType(
        __int64 a1,
        int *a2,
        _WORD *a3,
        _WORD *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        char *a8)
{
  __int64 v11; // r10
  char v12; // r8
  int v13; // eax

  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a1,
          off_1C00288C0);
  if ( *(_DWORD *)(v11 + 260) <= 1u )
  {
    v12 = 0;
    v13 = 707;
  }
  else
  {
    v12 = 32;
    v13 = 526997;
  }
  if ( a2 )
    *a2 = v13;
  if ( a3 )
    *a3 = *(_WORD *)(*(_QWORD *)(v11 + 24) + 124LL);
  if ( a4 )
    *a4 = *(_WORD *)(*(_QWORD *)(v11 + 24) + 128LL);
  if ( a5 )
    *a5 = 12;
  if ( a6 )
    *a6 = 3;
  if ( a7 )
    *a7 = *(_BYTE *)(*(_QWORD *)(v11 + 24) + 132LL);
  if ( a8 )
    *a8 = v12;
  return 0LL;
}
