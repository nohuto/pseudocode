/*
 * XREFs of ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x180337A8C
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800473D0 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x18004737C (--DIterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AV-$ComPtr@UIApplicationView@@@WRL@Mi.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800473A8 (--1Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180053C5C (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ??1?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x180055734 (--1-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180055764 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800557FC (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x180055868 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180097078 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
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
  unsigned int v26[4]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v27; // [rsp+80h] [rbp+7h]
  RECT rect; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = *((_QWORD *)this + 17);
  v5 = 0;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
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
    ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)v25, v20);
    ObjectArrayAdapter<IApplicationView>::begin(v25, (unsigned int *)v24);
    ObjectArrayAdapter<IApplicationView>::end(v25, v26);
    while ( 1 )
    {
      if ( LODWORD(v24[0]) == v26[0] && v24[2] == v27 )
      {
LABEL_26:
        ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator((__int64)v26);
        ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator((__int64)v24);
        ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        DeleteObject(RectRgnIndirect);
        goto LABEL_27;
      }
      ObjectArrayAdapter<IApplicationView>::Iterator::operator*((__int64)v24, &v19);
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
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(v24);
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
      v15 = 729LL;
    }
    else
    {
      v15 = 728LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_21;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    702LL,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v9);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v5;
}
