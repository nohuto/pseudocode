/*
 * XREFs of ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x1801E2208
 * Callers:
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801E1550 (-MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ @ 0x1801E1DD8 (-ReevaluateTargetView@BadgeWindowController@@AEAAXXZ.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1801E1E9C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1801E2C20 (-ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E1484 (-IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E14A4 (-IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall BadgeWindowController::ShouldDetachFromTargetView(BadgeWindowController *this)
{
  char v2; // di
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v6; // [rsp+28h] [rbp-18h] BYREF
  __int64 v7; // [rsp+30h] [rbp-10h]
  __int64 v8; // [rsp+38h] [rbp-8h]
  int v9; // [rsp+60h] [rbp+20h] BYREF
  struct IApplicationView *v10; // [rsp+68h] [rbp+28h] BYREF

  v2 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v10 = 0LL;
  if ( !*((_BYTE *)this + 48) )
  {
    if ( *((_QWORD *)this + 4) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 128LL))(*((_QWORD *)this + 3)) )
      {
        v3 = *((_QWORD *)this + 5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        if ( (*(int (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v3 + 24LL))(v3, &v10) >= 0 )
        {
          if ( !v10
            || !BadgeWindowController::IsTargetView((struct IUnknown **)this, (struct IUnknown *)v10)
            && !BadgeWindowController::IsViewOwnedByTargetView((struct IUnknown **)this, v10)
            || (v4 = *((_QWORD *)this + 4),
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6),
                v7 = -1LL,
                v8 = -1LL,
                (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 376LL))(v4, &v6) < 0)
            || !v6
            || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 384LL))(*((_QWORD *)this + 4), &v9) < 0
            || !v9 )
          {
            v2 = 1;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  return v2;
}
