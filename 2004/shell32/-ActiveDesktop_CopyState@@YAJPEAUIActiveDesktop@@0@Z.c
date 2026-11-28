/*
 * XREFs of ?ActiveDesktop_CopyState@@YAJPEAUIActiveDesktop@@0@Z @ 0x1804D22CC
 * Callers:
 *     ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1804D836C (-OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ActiveDesktop_CopyState(struct IActiveDesktop *a1, struct IActiveDesktop *a2)
{
  struct IActiveDesktop *v2; // rsi
  struct IActiveDesktop *v3; // rdi
  unsigned int v4; // ebx
  _QWORD v6[2]; // [rsp+30h] [rbp-238h] BYREF
  _BYTE v7[528]; // [rsp+40h] [rbp-228h] BYREF

  v2 = g_pActiveDesk;
  v3 = g_pActiveDeskAdv;
  v4 = 0;
  v6[0] = 0LL;
  if ( (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
         g_pActiveDesk,
         v7,
         260LL,
         0LL) < 0
    || (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, v7, 0LL) < 0 )
  {
    v4 = -2147467259;
  }
  if ( (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, __int64, _QWORD))(*(_QWORD *)v2 + 64LL))(
         v2,
         v7,
         260LL,
         0LL) < 0
    || (*(int (__fastcall **)(struct IActiveDesktop *, _BYTE *, _QWORD))(*(_QWORD *)v3 + 72LL))(v3, v7, 0LL) < 0 )
  {
    v4 = -2147467259;
  }
  LODWORD(v6[0]) = 8;
  if ( (*(int (__fastcall **)(struct IActiveDesktop *, _QWORD *, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, v6, 0LL) < 0
    || (*(int (__fastcall **)(struct IActiveDesktop *, _QWORD *, _QWORD))(*(_QWORD *)v3 + 56LL))(v3, v6, 0LL) < 0 )
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
