/*
 * XREFs of ?SetViewCollectionInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x180392960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollection@@@Z @ 0x180053CA4 (--4-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewCollect.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800557FC (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x180097078 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x180097104 (--0Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall VirtualPinnedAppsHandler::SetViewCollectionInternal(
        VirtualPinnedAppsHandler *this,
        struct IApplicationViewCollection *a2)
{
  __int64 *v3; // rsi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rbx
  int v7; // eax
  _QWORD *v8; // rsi
  _QWORD *i; // rbx
  _QWORD *v10; // rdx
  int v11; // eax
  __int64 v12; // r8
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  const char *v16; // r9
  __int64 result; // rax
  int v18[2]; // [rsp+20h] [rbp-88h] BYREF
  int v19; // [rsp+28h] [rbp-80h]
  __int64 v20; // [rsp+30h] [rbp-78h] BYREF
  __int64 v21; // [rsp+38h] [rbp-70h] BYREF
  int v22; // [rsp+40h] [rbp-68h] BYREF
  __int64 v23; // [rsp+48h] [rbp-60h] BYREF
  int v24[2]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v25; // [rsp+58h] [rbp-50h]
  __int64 v26; // [rsp+60h] [rbp-48h] BYREF
  int v27; // [rsp+68h] [rbp-40h]
  _QWORD *v28; // [rsp+70h] [rbp-38h]
  __int64 v29; // [rsp+78h] [rbp-30h] BYREF
  __int64 v30[4]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  int v32; // [rsp+C0h] [rbp+18h] BYREF
  char v33; // [rsp+C8h] [rbp+20h] BYREF

  v30[2] = -2LL;
  v19 = 0;
  try
  {
    v3 = (__int64 *)((char *)this + 80);
    Microsoft::WRL::ComPtr<IApplicationViewCollection>::operator=((__int64 *)this + 10, (__int64)a2);
    v21 = 0LL;
    v4 = *((_QWORD *)this + 6);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 216LL))(v4, &v21);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        176LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        (const char *)(unsigned int)v5);
    if ( *v3 )
    {
      v20 = 0LL;
      v6 = *v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v20);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          184LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
          (const char *)(unsigned int)v7);
      ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>((__int64)&v26, v20);
      ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v23, (__int64)&v26, 0);
      ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(&v29, (__int64)&v26, v27);
      v19 = 3;
      while ( (_DWORD)v23 != (_DWORD)v29 || v25 != v30[1] )
      {
        *(_QWORD *)v18 = *(_QWORD *)v24;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v18);
        v8 = (_QWORD *)*((_QWORD *)this + 12);
        for ( i = (_QWORD *)*((_QWORD *)this + 11); ; i += 4 )
        {
          v28 = i;
          if ( i == v8 )
            break;
          if ( i[3] < 8uLL )
            v10 = i;
          else
            v10 = (_QWORD *)*i;
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, int *))(**(_QWORD **)v18 + 152LL))(
                  *(_QWORD *)v18,
                  v10,
                  &v22);
          if ( v11 >= 0 )
          {
            if ( v22 )
            {
              if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 8) + 120LL))(
                      *((_QWORD *)this + 8),
                      *(_QWORD *)v18,
                      &v32)
                || !(_BYTE)v32 )
              {
                LOBYTE(v12) = 1;
                v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 8) + 112LL))(
                        *((_QWORD *)this + 8),
                        *(_QWORD *)v18,
                        v12);
                v14 = retaddr;
                if ( v13 < 0 )
                {
                  v15 = 198LL;
LABEL_28:
                  wil::details::in1diag3::_Log_Hr(
                    v14,
                    v15,
                    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                    (const char *)(unsigned int)v13);
                  goto LABEL_29;
                }
              }
              goto LABEL_29;
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              192LL,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
              (const char *)(unsigned int)v11);
          }
        }
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 8) + 120LL))(
               *((_QWORD *)this + 8),
               *(_QWORD *)v18,
               &v33) )
        {
          if ( v33 )
          {
            v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 8) + 128LL))(
                    *((_QWORD *)this + 8),
                    *(_QWORD *)v18,
                    v21);
            v14 = retaddr;
            if ( v13 < 0 )
            {
              v15 = 206LL;
              goto LABEL_28;
            }
          }
        }
LABEL_29:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
        LODWORD(v23) = v23 + 1;
        ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v23);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD6,
                           (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
                           v16);
  }
  return result;
}
