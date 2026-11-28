/*
 * XREFs of ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x1803997F0
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x180397290 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E110 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180090C40 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180108C14 (--1-$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@QEAA@XZ @ 0x180111310 (--1-$pair@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x180179F8C (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x18017A4B4 (--DIterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18017BBB0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x18017EB0C (-begin@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@.c)
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x18017EBF4 (-end@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@d.c)
 */

char __fastcall CShellSnapComponent::_IsEdgeCompletelyOccluded(
        CShellSnapComponent *this,
        const RECT *a2,
        struct ISnappedWindow *a3,
        struct ISnappedWindow *a4)
{
  __int64 v4; // rbx
  char v5; // si
  int v9; // eax
  HRGN RectRgnIndirect; // rdi
  char v11; // r14
  char v12; // r15
  struct IUnknown *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  HRGN v16; // rax
  HRGN v17; // rbx
  struct IUnknown *v19; // [rsp+20h] [rbp-59h] BYREF
  __int64 v20; // [rsp+28h] [rbp-51h] BYREF
  int v21; // [rsp+30h] [rbp-49h] BYREF
  struct IUnknown *v22; // [rsp+38h] [rbp-41h] BYREF
  struct IUnknown *v23; // [rsp+40h] [rbp-39h] BYREF
  __int64 v24[3]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v25[2]; // [rsp+60h] [rbp-19h] BYREF
  _DWORD v26[4]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v27; // [rsp+80h] [rbp+7h]
  RECT rect; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = *((_QWORD *)this + 17);
  v5 = 0;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v20);
  if ( v9 >= 0 )
  {
    RectRgnIndirect = CreateRectRgnIndirect(a2);
    if ( !RectRgnIndirect )
      goto LABEL_27;
    (*(void (__fastcall **)(struct ISnappedWindow *, struct IUnknown **))(*(_QWORD *)a3 + 112LL))(a3, &v23);
    (*(void (__fastcall **)(struct ISnappedWindow *, struct IUnknown **))(*(_QWORD *)a4 + 112LL))(a4, &v22);
    v11 = 0;
    v12 = 0;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
      (__int64)v25,
      v20);
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(
      (__int64)v25,
      (__int64)v24);
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(
      (__int64)v25,
      (__int64)v26);
    while ( 1 )
    {
      if ( LODWORD(v24[0]) == v26[0] && v24[2] == v27 )
      {
LABEL_26:
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>((__int64)v26);
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>((__int64)v24);
        Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        DeleteObject(RectRgnIndirect);
        goto LABEL_27;
      }
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::operator*(
        (__int64)v24,
        (__int64 *)&v19);
      v13 = v19;
      if ( !(unsigned int)SHIsSameObject(v19, v23) )
        break;
      v11 = 1;
LABEL_22:
      if ( v12 )
        goto LABEL_25;
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      ++LODWORD(v24[0]);
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(v24);
    }
    if ( (unsigned int)SHIsSameObject(v13, v22) )
    {
      v12 = 1;
      goto LABEL_21;
    }
    *(_QWORD *)&rect.left = 0LL;
    *(_QWORD *)&rect.right = 0LL;
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, RECT *))v13->__vftable[5].AddRef)(v13, &rect);
    if ( v14 >= 0 )
    {
      v14 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v13->__vftable[3].Release)(v13, &v21);
      if ( v14 >= 0 )
      {
        if ( v21 )
        {
          if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&rect) )
          {
            v16 = CreateRectRgnIndirect(&rect);
            v17 = v16;
            if ( v16 )
            {
              if ( CombineRgn(RectRgnIndirect, RectRgnIndirect, v16, 4) == 1 )
              {
                v5 = 1;
                DeleteObject(v17);
LABEL_25:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                goto LABEL_26;
              }
              DeleteObject(v17);
            }
          }
        }
LABEL_21:
        if ( !v11 )
          goto LABEL_23;
        goto LABEL_22;
      }
      v15 = 802LL;
    }
    else
    {
      v15 = 801LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_21;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x307,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v9);
LABEL_27:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
  return v5;
}
