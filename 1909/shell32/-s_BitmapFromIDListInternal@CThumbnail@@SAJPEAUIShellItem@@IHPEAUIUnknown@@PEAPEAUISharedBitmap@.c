/*
 * XREFs of ?s_BitmapFromIDListInternal@CThumbnail@@SAJPEAUIShellItem@@IHPEAUIUnknown@@PEAPEAUISharedBitmap@@@Z @ 0x1802BCCC0
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1802BA9C0 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CThumbnail::s_BitmapFromIDListInternal(
        struct IShellItem *a1,
        int a2,
        __int64 a3,
        struct IUnknown *a4,
        struct ISharedBitmap **a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0LL;
  *a5 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *, struct IUnknown *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
         &v9,
         a4);
  if ( v6 >= 0 )
  {
    LODWORD(v8) = a2;
    HIDWORD(v8) = a2;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, struct ISharedBitmap **))(*(_QWORD *)v9 + 32LL))(
           v9,
           v8,
           2LL,
           a5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v6;
}
