/*
 * XREFs of ?IsCompactOverlayModeAvailable@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@HPEAH@Z @ 0x18012B160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::IsCompactOverlayModeAvailable(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int a3,
        int *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+78h] [rbp+20h] BYREF

  v12[1] = -2LL;
  *a4 = 0;
  v8 = (*(__int64 (__fastcall **)(CompactOverlayPositioner *, struct IApplicationView *, int *))(*(_QWORD *)this + 88LL))(
         this,
         a2,
         &v14);
  if ( v8 < 0 )
  {
    v9 = 229LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  if ( v14 && !*((_BYTE *)this + 96) )
  {
    if ( a3 )
      goto LABEL_10;
    v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v15);
    if ( v8 < 0 )
    {
      v9 = 241LL;
      goto LABEL_3;
    }
    if ( v15 )
    {
LABEL_10:
      v8 = (*(__int64 (__fastcall **)(CompactOverlayPositioner *, struct IApplicationView *, int *))(*(_QWORD *)this + 72LL))(
             this,
             a2,
             &v11);
      if ( v8 < 0 )
      {
        v9 = 247LL;
        goto LABEL_3;
      }
      if ( !v11 )
      {
        v12[0] = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
        if ( (*(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 264LL))(a2, v12) < 0
          || !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v12[0] + 32LL))(v12[0], 4LL) )
        {
          *a4 = 1;
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v12);
      }
    }
  }
  return 0LL;
}
